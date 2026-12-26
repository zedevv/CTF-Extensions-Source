// Generated from gstorex.mfx. Record layout:
// menuId, stringId, code, flags, nParams, paramTypes[nParams], paramStringIds[nParams]
#pragma once

static short conditionsInfos[] = {
    26000, 6000, 0, 32, 2, 22, 23, 6001, 6002, // 0: %s: Integer number %s %s
    26005, 6005, 1, 32, 2, 22, 23, 6001, 6002, // 1: %s: Bool number %s %s
    26010, 6010, 2, 32, 2, 22, 23, 6001, 6002, // 2: %s: Short number %s %s
    0};

static short actionsInfos[] = {
    25000, 5000, 0, 0, 2, 22, 22, 6001, 0, // 0: Set integer number %s to %s
    25005, 5005, 1, 0, 2, 22, 22, 6001, 0, // 1: Set bool number %s to %s
    25010, 5010, 2, 0, 2, 22, 45, 6001, 0, // 2: Set string number %s to %s
    25015, 5015, 3, 0, 2, 22, 22, 6001, 0, // 3: Add integer %s with %s
    25020, 5020, 4, 0, 3, 22, 22, 22, 5001, 5002, 0, // 4: Set bools from %0 to %1 to %2
    25025, 5025, 5, 0, 2, 22, 45, 0, 0, // 5: Add string %s with %s
    25030, 5030, 6, 0, 2, 22, 22, 6001, 0, // 6: Sub integer %s with %s
    25035, 5035, 7, 0, 0, // 7: Clear array of bools
    25040, 5040, 8, 0, 3, 22, 22, 22, 5001, 5002, 0, // 8: Set integers from %0 to %1 to %2
    25045, 5045, 9, 0, 3, 22, 22, 45, 5001, 5002, 0, // 9: Set strings from %0 to %1 to %2
    25050, 5050, 10, 0, 0, // 10: Clear array of integers
    25055, 5055, 11, 0, 1, 22, 5003, // 11: Resize array of integers to %s
    25060, 5060, 12, 0, 1, 22, 5003, // 12: Expand array of integers to %s
    25065, 5065, 13, 0, 0, // 13: Clear array of strings
    25070, 5070, 14, 0, 1, 22, 5003, // 14: Resize array of strings to %s
    25075, 5075, 15, 0, 1, 22, 5003, // 15: Expand array of strings to %s
    25080, 5080, 16, 0, 1, 22, 5003, // 16: Resize array of bools to %s
    25085, 5085, 17, 0, 1, 22, 5003, // 17: Expand array of bools to %s
    25090, 5090, 18, 0, 2, 40, 45, 5092, 5091, // 18: Save values to %s, group %s (ini)
    25095, 5095, 19, 0, 2, 40, 45, 5092, 5091, // 19: Save strings to %s, group %s (ini)
    25100, 5100, 20, 0, 2, 40, 45, 5092, 5091, // 20: Save bools to %s, group %s (ini)
    25105, 5105, 21, 0, 2, 40, 45, 5092, 5091, // 21: Save all to %s, group %s (ini)
    25110, 5110, 22, 0, 2, 40, 45, 5092, 5091, // 22: Load values from %s, group %s (ini)
    25115, 5115, 23, 0, 2, 40, 45, 5092, 5091, // 23: Load strings from %s, group %s (ini)
    25120, 5120, 24, 0, 2, 40, 45, 5092, 5091, // 24: Load bools from %s, group %s (ini)
    25125, 5125, 25, 0, 2, 40, 45, 5092, 5091, // 25: Load all from %s, group %s (ini)
    25130, 5130, 26, 0, 1, 40, 5092, // 26: Save values to %s (binary)
    25135, 5135, 27, 0, 1, 40, 5092, // 27: Save strings to %s (binary)
    25140, 5140, 28, 0, 1, 40, 5092, // 28: Save bools to %s (binary)
    25145, 5145, 29, 0, 1, 40, 5092, // 29: Save all to %s (binary)
    25150, 5150, 30, 0, 1, 40, 5092, // 30: Load values from %s (binary)
    25155, 5155, 31, 0, 1, 40, 5092, // 31: Load strings from %s (binary)
    25160, 5160, 32, 0, 1, 40, 5092, // 32: Load bools from %s (binary)
    25165, 5165, 33, 0, 1, 40, 5092, // 33: Load all from %s (binary)
    25170, 5170, 34, 0, 2, 22, 22, 6001, 0, // 34: Set short number %s to %s
    25175, 5175, 35, 0, 2, 22, 22, 6001, 0, // 35: Add short %s with %s
    25180, 5180, 36, 0, 2, 22, 22, 6001, 0, // 36: Sub short %s with %s
    25185, 5185, 37, 0, 3, 22, 22, 22, 5001, 5002, 0, // 37: Set shorts from %0 to %1 to %2
    25190, 5190, 38, 0, 0, // 38: Clear array of shorts
    25195, 5195, 39, 0, 1, 22, 5003, // 39: Resize array of shorts to %s
    25200, 5200, 40, 0, 1, 22, 5003, // 40: Expand array of shorts to %s
    25205, 5205, 41, 0, 1, 40, 0, // 41: Save shorts to %s, group %s (ini)
    25210, 5210, 42, 0, 1, 40, 0, // 42: Load shorts from %s, group %s (ini)
    25215, 5215, 43, 0, 1, 40, 0, // 43: 
    25220, 5220, 44, 0, 1, 40, 0, // 44: 
    0};

static short expressionsInfos[] = {
    27000, 7000, 0, 0, 1, 1, 0, // 0: GetInt(
    27005, 7005, 1, 0, 1, 1, 0, // 1: GetBool(
    27010, 7010, 2, 1, 1, 1, 0, // 2: GetString$(
    27015, 7015, 3, 0, 0, // 3: GetValueSize(
    27020, 7020, 4, 0, 0, // 4: GetStringSize(
    27025, 7025, 5, 0, 0, // 5: GetValueBase(
    27030, 7030, 6, 0, 0, // 6: GetStringBase(
    27035, 7035, 7, 0, 0, // 7: GetBoolSize(
    27040, 7040, 8, 0, 0, // 8: GetBoolBase(
    27045, 7045, 9, 0, 1, 1, 0, // 9: GetShort(
    27050, 7050, 10, 0, 0, // 10: GetShortSize(
    27055, 7055, 11, 0, 0, // 11: GetShortBase(
    0};
