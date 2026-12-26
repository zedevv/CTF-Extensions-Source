// Portable core of Global Store X: the four global arrays and their file formats.
// Reconstructed to match the working HTML5 port; not the author's original source.
#pragma once
#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

namespace gstore {

typedef std::map<std::string, std::map<std::string, std::string>> Ini;

inline std::string lower(std::string s) {
    for (char& c : s) c = (char)std::tolower((unsigned char)c);
    return s;
}
inline std::string trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t\r\n"), b = s.find_last_not_of(" \t\r\n");
    return a == std::string::npos ? "" : s.substr(a, b - a + 1);
}

// Like Windows: only the first section and first key of a given name count.
inline Ini parseIni(const std::string& text) {
    Ini ini; std::string section; bool live = false;
    std::istringstream in(text); std::string line;
    while (std::getline(in, line)) {
        line = trim(line);
        if (!line.empty() && line[0] == '[' && line.rfind(']') != std::string::npos && line.rfind(']') > 0) {
            section = lower(line.substr(1, line.rfind(']') - 1));
            live = !ini.count(section);
            if (live) ini[section];
            continue;
        }
        size_t eq = line.find('=');
        if (!live || eq == std::string::npos || line[0] == ';') continue;
        std::string value = trim(line.substr(eq + 1));
        if (value.size() > 1 && (value[0] == '"' || value[0] == '\'') && value.back() == value[0])
            value = value.substr(1, value.size() - 2);
        ini[section].emplace(lower(trim(line.substr(0, eq))), value);
    }
    return ini;
}

inline void put(std::string& out, uint32_t v, int bytes) {
    for (int k = 0; k < bytes; k++) out += (char)((v >> (8 * k)) & 255);
}
inline bool take(const std::string& d, size_t& pos, int bytes, uint32_t& v) {
    if (pos + bytes > d.size()) return false;
    v = 0;
    for (int k = 0; k < bytes; k++) v |= (uint32_t)(unsigned char)d[pos++] << (8 * k);
    return true;
}

// Per type: how to store a value, read it and write it.
struct IntT {
    typedef int32_t type; static int32_t cast(int32_t x) { return x; }
    static std::string text(int32_t x) { return std::to_string(x); }
    static int32_t parse(const std::string& s) { return (int32_t)std::atol(s.c_str()); }
    static void write(std::string& o, int32_t v) { put(o, (uint32_t)v, 4); }
    static bool read(const std::string& d, size_t& p, int32_t& v) {
        uint32_t u; if (!take(d, p, 4, u)) return false; v = (int32_t)u; return true;
    }
};
struct BoolT {
    typedef uint8_t type; static uint8_t cast(int32_t x) { return x != 0; }
    static std::string text(uint8_t x) { return x ? "1" : "0"; }
    static uint8_t parse(const std::string& s) { return std::atol(s.c_str()) != 0; }
    static void write(std::string& o, uint8_t v) { put(o, v, 1); }
    static bool read(const std::string& d, size_t& p, uint8_t& v) {
        uint32_t u; if (!take(d, p, 1, u)) return false; v = u != 0; return true;
    }
};
struct ShortT {
    typedef int16_t type; static int16_t cast(int32_t x) { return (int16_t)x; }
    static std::string text(int16_t x) { return std::to_string(x); }
    static int16_t parse(const std::string& s) { return (int16_t)std::atol(s.c_str()); }
    static void write(std::string& o, int16_t v) { put(o, (uint16_t)v, 2); }
    static bool read(const std::string& d, size_t& p, int16_t& v) {
        uint32_t u; if (!take(d, p, 2, u)) return false; v = (int16_t)u; return true;
    }
};
struct StrT {
    typedef std::string type; static std::string cast(const std::string& s) { return s; }
    static std::string text(const std::string& s) { return s; }
    static std::string parse(const std::string& s) { return s.substr(0, 9999); }
    static void write(std::string& o, const std::string& v) { o += v.c_str(); o += '\0'; }
    static bool read(const std::string& d, size_t& p, std::string& v) {
        size_t end = d.find('\0', p); if (end == std::string::npos) return false;
        v = d.substr(p, end - p); p = end + 1; return true;
    }
};

template <class T> struct Bank {
    std::vector<typename T::type> v;
    int base = 0;               // 0- or 1-based
    int version;                // binary file type when saved alone
    const char* countKey;
    const char* suffix;         // INI section suffix for "all"
    Bank(int ver, const char* key, const char* suf) : version(ver), countKey(key), suffix(suf) {}

    int slot(int i) const { i -= base; return i >= 0 && i < (int)v.size() ? i : -1; }
    typename T::type get(int i) const { int s = slot(i); return s < 0 ? typename T::type() : v[s]; }
    template <class V> void set(int i, const V& x) { int s = slot(i); if (s >= 0) v[s] = T::cast(x); }
    template <class V> void range(int from, int to, const V& x) {
        int a = from - base, b = to - base;
        if (a < 0 || b < 0 || a > b) return;
        for (; a <= b && a < (int)v.size(); a++) v[a] = T::cast(x);
    }
    void clear() { std::fill(v.begin(), v.end(), typename T::type()); }
    void expand(int n) { if (n >= 0) v.resize(n); }          // keeps contents
    void resize(int n) { if (n >= 0) { expand(n); clear(); } } // wipes contents

    std::string binary() const {
        std::string o; put(o, (uint32_t)v.size(), 4); put(o, base, 1);
        for (const auto& x : v) T::write(o, x);
        return o;
    }
    bool readBinary(const std::string& d, size_t& pos, bool keep) {
        uint32_t n, b;
        if (!take(d, pos, 4, n) || !take(d, pos, 1, b) || n > d.size()) return false;
        std::vector<typename T::type> tmp(n);
        for (auto& x : tmp) { typename T::type t; if (!T::read(d, pos, t)) return false; x = t; }
        if (keep) { v.swap(tmp); base = b == 1; }
        return true;
    }
    std::string ini(const std::string& section) const {
        std::string o = "[" + section + "]\r\n" + countKey + "=" + std::to_string(v.size()) +
                        "\r\nBase=" + std::to_string(base) + "\r\n";
        for (size_t i = 0; i < v.size(); i++) o += std::to_string(i) + "=" + T::text(v[i]) + "\r\n";
        return o;
    }
    void readIni(const Ini& all, const std::string& section) {
        auto sec = all.find(lower(section)); if (sec == all.end()) return;
        auto value = [&](const std::string& k) {
            auto it = sec->second.find(lower(k)); return it == sec->second.end() ? std::string() : it->second;
        };
        int n = std::atoi(value(countKey).c_str()); if (n <= 0) return;
        base = std::atoi(value("Base").c_str()) == 1;
        v.assign(n, typename T::type());
        for (int i = 0; i < n; i++) v[i] = T::parse(value(std::to_string(i)));
    }
};

enum Which { INTS, BOOLS, SHORTS, STRS, ALL };

struct Store {
    bool ready = false;
    Bank<IntT> ints{0, "NoOfValues", "Ints"};
    Bank<BoolT> bools{2, "NoOfBools", "Bools"};
    Bank<ShortT> shorts{4, "NoOfShorts", "Shorts"};
    Bank<StrT> strs{1, "NoOfStrings", "Strings"};

    static void writeFile(const std::string& path, const std::string& data) {
        std::ofstream(path, std::ios::binary) << data;
    }
    static bool readFile(const std::string& path, std::string& data) {
        std::ifstream f(path, std::ios::binary); if (!f) return false;
        data.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
        return true;
    }
    void saveBinary(const std::string& path, Which w) const {
        std::string o;
        switch (w) {
            case INTS:   put(o, ints.version, 2);   o += ints.binary();   break;
            case BOOLS:  put(o, bools.version, 2);  o += bools.binary();  break;
            case SHORTS: put(o, shorts.version, 2); o += shorts.binary(); break;
            case STRS:   put(o, strs.version, 2);   o += strs.binary();   break;
            case ALL:    put(o, 3, 2); o += ints.binary() + bools.binary() + shorts.binary() + strs.binary();
        }
        writeFile(path, o);
    }
    void loadBinary(const std::string& path, Which w) {
        std::string d; size_t p = 0; uint32_t ver;
        if (!readFile(path, d) || !take(d, p, 2, ver)) return;
        const int own[] = {0, 2, 4, 1};
        if (ver != 3) {                              // single-array file
            if (w == ALL || ver != (uint32_t)own[w]) return;
            if (w == INTS) ints.readBinary(d, p, true);
            if (w == BOOLS) bools.readBinary(d, p, true);
            if (w == SHORTS) shorts.readBinary(d, p, true);
            if (w == STRS) strs.readBinary(d, p, true);
            return;
        }
        // "save all" file: ints, bools, shorts, strings
        if (!ints.readBinary(d, p, w == ALL || w == INTS) || w == INTS) return;
        if (!bools.readBinary(d, p, w == ALL || w == BOOLS) || w == BOOLS) return;
        if (!shorts.readBinary(d, p, w == ALL || w == SHORTS) || w == SHORTS) return;
        strs.readBinary(d, p, true);
    }
    void saveIni(const std::string& path, const std::string& g, Which w) const {
        std::string o;
        if (w == INTS) o = ints.ini(g);
        else if (w == BOOLS) o = bools.ini(g);
        else if (w == STRS) o = strs.ini(g);
        else o = ints.ini(g + ints.suffix) + strs.ini(g + strs.suffix) +
                 bools.ini(g + bools.suffix) + shorts.ini(g + shorts.suffix);
        writeFile(path, o);                          // replaces the whole file
    }
    void loadIni(const std::string& path, const std::string& g, Which w) {
        std::string d; if (!readFile(path, d)) return;
        Ini i = parseIni(d);
        if (w == INTS) ints.readIni(i, g);
        else if (w == BOOLS) bools.readIni(i, g);
        else if (w == STRS) strs.readIni(i, g);
        else {
            ints.readIni(i, g + ints.suffix);     strs.readIni(i, g + strs.suffix);
            bools.readIni(i, g + bools.suffix);   shorts.readIni(i, g + shorts.suffix);
        }
    }
};

} // namespace gstore
