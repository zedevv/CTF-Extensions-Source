// Skeleton: numbering and names come from the .mfx. Bodies must be written.
#include "common.h"

// condition 0: %o: Current group exists (param types:)
long WINAPI DLLExport Cnd0(LPRDATA rd, long p1, long p2) { return 0; }

// condition 1: %o: Current group has item %0 (param types: 45)
long WINAPI DLLExport Cnd1(LPRDATA rd, long p1, long p2) { return 0; }

// condition 2: %o: %0 in current group is equal to %2 with default value %1 (hashed)  (param types: 45 45 45)
long WINAPI DLLExport Cnd2(LPRDATA rd, long p1, long p2) { return 0; }

// condition 3: %o: Group %0 exists (param types: 45)
long WINAPI DLLExport Cnd3(LPRDATA rd, long p1, long p2) { return 0; }

// condition 4: %o: Group %0 has item %1 (param types: 45 45)
long WINAPI DLLExport Cnd4(LPRDATA rd, long p1, long p2) { return 0; }

// condition 5: %o: %1 in %0 is equal to %3 with default value %2 (hashed)  (param types: 45 45 45 45)
long WINAPI DLLExport Cnd5(LPRDATA rd, long p1, long p2) { return 0; }

// condition 6: %o: Wildcat match %1 to pattern %0 (param types: 45 45 22)
long WINAPI DLLExport Cnd6(LPRDATA rd, long p1, long p2) { return 0; }

// condition 7: %o: On Dialog Box Opened (param types:)
long WINAPI DLLExport Cnd7(LPRDATA rd, long p1, long p2) { return 0; }

// condition 8: %o: On Dialog Box Closed (param types:)
long WINAPI DLLExport Cnd8(LPRDATA rd, long p1, long p2) { return 0; }

// condition 9: %o: On Dialog Box Modified (param types:)
long WINAPI DLLExport Cnd9(LPRDATA rd, long p1, long p2) { return 0; }

// condition 10: %o: On Data Modified (param types:)
long WINAPI DLLExport Cnd10(LPRDATA rd, long p1, long p2) { return 0; }

// condition 11: %o: On Save (param types:)
long WINAPI DLLExport Cnd11(LPRDATA rd, long p1, long p2) { return 0; }

// condition 12: %o: On New Item (param types:)
long WINAPI DLLExport Cnd12(LPRDATA rd, long p1, long p2) { return 0; }

// condition 13: %o: On Search Results Found (param types:)
long WINAPI DLLExport Cnd13(LPRDATA rd, long p1, long p2) { return 0; }

// condition 14: %o: On No Search Results Found (param types:)
long WINAPI DLLExport Cnd14(LPRDATA rd, long p1, long p2) { return 0; }

// condition 15: %o: On Merge (param types:)
long WINAPI DLLExport Cnd15(LPRDATA rd, long p1, long p2) { return 0; }

// condition 16: %o: File was uncompressed (param types:)
long WINAPI DLLExport Cnd16(LPRDATA rd, long p1, long p2) { return 0; }

// condition 17: %o: File failed to be uncompressed (param types:)
long WINAPI DLLExport Cnd17(LPRDATA rd, long p1, long p2) { return 0; }

// condition 18: Is undo available? (param types:)
long WINAPI DLLExport Cnd18(LPRDATA rd, long p1, long p2) { return 0; }

// condition 19: Is redo available? (param types:)
long WINAPI DLLExport Cnd19(LPRDATA rd, long p1, long p2) { return 0; }

// action 0: Set current group to %0 (param types: 45 22)
short WINAPI DLLExport Act0(LPRDATA rd, long p1, long p2) { return 0; }

// action 1: Set item %0 to value %2 (Setting = %1) (param types: 45 22 22)
short WINAPI DLLExport Act1(LPRDATA rd, long p1, long p2) { return 0; }

// action 2: Set item %0 to string %1 (param types: 45 45)
short WINAPI DLLExport Act2(LPRDATA rd, long p1, long p2) { return 0; }

// action 3: Set item %0 to %1 (Hashed) (param types: 45 45)
short WINAPI DLLExport Act3(LPRDATA rd, long p1, long p2) { return 0; }

// action 4: Save %0 (Save: Position = %1, Alt Values = %2) (param types: 1 22 22)
short WINAPI DLLExport Act4(LPRDATA rd, long p1, long p2) { return 0; }

// action 5: Load %0 (param types: 1)
short WINAPI DLLExport Act5(LPRDATA rd, long p1, long p2) { return 0; }

// action 6: Save position %1 to item %0 (param types: 45 16)
short WINAPI DLLExport Act6(LPRDATA rd, long p1, long p2) { return 0; }

// action 7: Save global values (param types:)
short WINAPI DLLExport Act7(LPRDATA rd, long p1, long p2) { return 0; }

// action 8: Load global values (param types:)
short WINAPI DLLExport Act8(LPRDATA rd, long p1, long p2) { return 0; }

// action 9: Delete current group (param types:)
short WINAPI DLLExport Act9(LPRDATA rd, long p1, long p2) { return 0; }

// action 10: Delete %0 in current group (param types: 45)
short WINAPI DLLExport Act10(LPRDATA rd, long p1, long p2) { return 0; }

// action 11: Rename current group to %0 (Setting = %1) (param types: 45 22)
short WINAPI DLLExport Act11(LPRDATA rd, long p1, long p2) { return 0; }

// action 12: Rename item %0 to %1 (Setting = %2) (param types: 45 45 22)
short WINAPI DLLExport Act12(LPRDATA rd, long p1, long p2) { return 0; }

// action 13: Move %0 to group %1 (param types: 45 45 22)
short WINAPI DLLExport Act13(LPRDATA rd, long p1, long p2) { return 0; }

// action 14: Set item %1 in group %0 to value %3 (Setting = %2) (param types: 45 45 22 22)
short WINAPI DLLExport Act14(LPRDATA rd, long p1, long p2) { return 0; }

// action 15: Set item %1 in group %0 to %2 (param types: 45 45 45)
short WINAPI DLLExport Act15(LPRDATA rd, long p1, long p2) { return 0; }

// action 16: Set item %1 in group %0 to %2 (Hashed) (param types: 45 45 45)
short WINAPI DLLExport Act16(LPRDATA rd, long p1, long p2) { return 0; }

// action 17: Save object %0 into group %1 (Pos = %2, Alt Values = %3) (param types: 1 45 22 22)
short WINAPI DLLExport Act17(LPRDATA rd, long p1, long p2) { return 0; }

// action 18: Load object %0 from group %1 (param types: 1 45)
short WINAPI DLLExport Act18(LPRDATA rd, long p1, long p2) { return 0; }

// action 19: Save position %2 into group %0, item %1 (param types: 45 45 16)
short WINAPI DLLExport Act19(LPRDATA rd, long p1, long p2) { return 0; }

// action 20: Save global values to group %0 (param types: 45)
short WINAPI DLLExport Act20(LPRDATA rd, long p1, long p2) { return 0; }

// action 21: Load global values from group %0 (param types: 45)
short WINAPI DLLExport Act21(LPRDATA rd, long p1, long p2) { return 0; }

// action 22: Rename group with name %0 to %1 (param types: 45 45 22)
short WINAPI DLLExport Act22(LPRDATA rd, long p1, long p2) { return 0; }

// action 23: Move %0 -> %1 to %0 -> %1 (Overwrite = %3) (param types: 45 45 45 22)
short WINAPI DLLExport Act23(LPRDATA rd, long p1, long p2) { return 0; }

// action 24: Move %0 -> %1 to %2 -> %3 (Overwriting=%4) (param types: 45 45 45 45 22)
short WINAPI DLLExport Act24(LPRDATA rd, long p1, long p2) { return 0; }

// action 25: Move %1 from group %0 to %2 (param types: 45 45 45 22)
short WINAPI DLLExport Act25(LPRDATA rd, long p1, long p2) { return 0; }

// action 26: Copy group from %0 to %1 (Mode = %2) (param types: 45 45 22)
short WINAPI DLLExport Act26(LPRDATA rd, long p1, long p2) { return 0; }

// action 27: Copy item %0 -> %1 to %2 -> %3 (param types: 45 45 45 45)
short WINAPI DLLExport Act27(LPRDATA rd, long p1, long p2) { return 0; }

// action 28: Delete group %0 (param types: 45)
short WINAPI DLLExport Act28(LPRDATA rd, long p1, long p2) { return 0; }

// action 29: Delete item %1 in group %0 (param types: 45 45)
short WINAPI DLLExport Act29(LPRDATA rd, long p1, long p2) { return 0; }

// action 30: Delete item %0 from all groups (param types: 45)
short WINAPI DLLExport Act30(LPRDATA rd, long p1, long p2) { return 0; }

// action 31: Delete all items with pattern ( %0 ,%1 , %2 ) (param types: 45 45 45 22)
short WINAPI DLLExport Act31(LPRDATA rd, long p1, long p2) { return 0; }

// action 32: Clear all (param types:)
short WINAPI DLLExport Act32(LPRDATA rd, long p1, long p2) { return 0; }

// action 33: Find items matching ( %0, %1 , %2 ). %3 (param types: 45 45 45 1005)
short WINAPI DLLExport Act33(LPRDATA rd, long p1, long p2) { return 0; }

// action 34: Find repeats of %0->%1 (param types: 45 45)
short WINAPI DLLExport Act34(LPRDATA rd, long p1, long p2) { return 0; }

// action 35: Clear Results (param types:)
short WINAPI DLLExport Act35(LPRDATA rd, long p1, long p2) { return 0; }

// action 36: Search for (%1,%2,%3) and put result into file %0 (param types: 63 45 45 45 22)
short WINAPI DLLExport Act36(LPRDATA rd, long p1, long p2) { return 0; }

// action 37: Search for (%1,%2,%3) and put result into object %0 (param types: 1001 45 45 45 22)
short WINAPI DLLExport Act37(LPRDATA rd, long p1, long p2) { return 0; }

// action 38: Merge from file %0 (param types: 63 22)
short WINAPI DLLExport Act38(LPRDATA rd, long p1, long p2) { return 0; }

// action 39: Merge group %1 from file %0 (param types: 63 45 45 22)
short WINAPI DLLExport Act39(LPRDATA rd, long p1, long p2) { return 0; }

// action 40: Merge from object %0 (param types: 1000 22)
short WINAPI DLLExport Act40(LPRDATA rd, long p1, long p2) { return 0; }

// action 41: Merge group %1 from object %0 (param types: 1000 45 45 22)
short WINAPI DLLExport Act41(LPRDATA rd, long p1, long p2) { return 0; }

// action 42: New Ini with file name %0 (Clear all data = %1) (param types: 63 22)
short WINAPI DLLExport Act42(LPRDATA rd, long p1, long p2) { return 0; }

// action 43: Load Ini %0 (Read only = %1) (param types: 63 22)
short WINAPI DLLExport Act43(LPRDATA rd, long p1, long p2) { return 0; }

// action 44: Save Ini (param types:)
short WINAPI DLLExport Act44(LPRDATA rd, long p1, long p2) { return 0; }

// action 45: Save Ini As %0 (param types: 63)
short WINAPI DLLExport Act45(LPRDATA rd, long p1, long p2) { return 0; }

// action 46: Backup Ini To %0 (Compressed = %1, Key = %2) (param types: 63 22 45)
short WINAPI DLLExport Act46(LPRDATA rd, long p1, long p2) { return 0; }

// action 47: Close Ini (param types:)
short WINAPI DLLExport Act47(LPRDATA rd, long p1, long p2) { return 0; }

// action 48: Load %0 into Ini (param types: 45 22)
short WINAPI DLLExport Act48(LPRDATA rd, long p1, long p2) { return 0; }

// action 49: Set autosave to %0 (param types: 22 22)
short WINAPI DLLExport Act49(LPRDATA rd, long p1, long p2) { return 0; }

// action 50: Set compression to %0 (param types: 22)
short WINAPI DLLExport Act50(LPRDATA rd, long p1, long p2) { return 0; }

// action 51: Set Encryption to %0 (param types: 45)
short WINAPI DLLExport Act51(LPRDATA rd, long p1, long p2) { return 0; }

// action 52: Set Read Only to %0 (param types: 22)
short WINAPI DLLExport Act52(LPRDATA rd, long p1, long p2) { return 0; }

// action 53: Set Case Sensitive to %0 (param types: 22)
short WINAPI DLLExport Act53(LPRDATA rd, long p1, long p2) { return 0; }

// action 54: Use escape characters ( %0 , %1 , %2 ) (param types: 22 22 22)
short WINAPI DLLExport Act54(LPRDATA rd, long p1, long p2) { return 0; }

// action 55: Quote strings = %0 (param types: 22)
short WINAPI DLLExport Act55(LPRDATA rd, long p1, long p2) { return 0; }

// action 56: Set repeat modes to ( %0 , %1 , %2 ) (param types: 22 22 22)
short WINAPI DLLExport Act56(LPRDATA rd, long p1, long p2) { return 0; }

// action 57: Set new line string to %0 (param types: 45)
short WINAPI DLLExport Act57(LPRDATA rd, long p1, long p2) { return 0; }

// action 58: Set default directory to %0 (param types: 45)
short WINAPI DLLExport Act58(LPRDATA rd, long p1, long p2) { return 0; }

// action 59: Compress %0 to %1 (param types: 63 63)
short WINAPI DLLExport Act59(LPRDATA rd, long p1, long p2) { return 0; }

// action 60: Decompress %0 to %1 (param types: 63 63)
short WINAPI DLLExport Act60(LPRDATA rd, long p1, long p2) { return 0; }

// action 61: Open dialog with title %0 (Settings: %1) (param types: 45 1002)
short WINAPI DLLExport Act61(LPRDATA rd, long p1, long p2) { return 0; }

// action 62: Add repeated (%0,%1,%2) with mode %3 (param types: 45 45 45 22)
short WINAPI DLLExport Act62(LPRDATA rd, long p1, long p2) { return 0; }

// action 63: Close dialog (param types:)
short WINAPI DLLExport Act63(LPRDATA rd, long p1, long p2) { return 0; }

// action 64: Refresh dialog (Mode = %0) (param types: 22)
short WINAPI DLLExport Act64(LPRDATA rd, long p1, long p2) { return 0; }

// action 65: CSV Import/Export (%0) to file %1, seperator %2 (param types: 22 63 45 45)
short WINAPI DLLExport Act65(LPRDATA rd, long p1, long p2) { return 0; }

// action 66: CSV Array Import/Export (%1) to file %1, seperator %2 (param types: 22 63 45)
short WINAPI DLLExport Act66(LPRDATA rd, long p1, long p2) { return 0; }

// action 67: Put data into chart object %0 from group %1 (param types: 1003 45)
short WINAPI DLLExport Act67(LPRDATA rd, long p1, long p2) { return 0; }

// action 68: Find subgroups of '%0' (Levels = %1) (param types: 45 22)
short WINAPI DLLExport Act68(LPRDATA rd, long p1, long p2) { return 0; }

// action 69: Subgroups enabled = %0, Empty Groups allowed = %1. (param types: 22 22)
short WINAPI DLLExport Act69(LPRDATA rd, long p1, long p2) { return 0; }

// action 70: Name of data slot (param types: 45)
short WINAPI DLLExport Act70(LPRDATA rd, long p1, long p2) { return 0; }

// action 71: %0 group %1 (param types: 1004 45)
short WINAPI DLLExport Act71(LPRDATA rd, long p1, long p2) { return 0; }

// action 72: Set part %2 of the item %1 from group %0 to %3 (param types: 45 45 22 45)
short WINAPI DLLExport Act72(LPRDATA rd, long p1, long p2) { return 0; }

// action 73: Load data from array '%0' into group '%1' (param types: 1006 45)
short WINAPI DLLExport Act73(LPRDATA rd, long p1, long p2) { return 0; }

// action 74: Put data into array '%0' from group '%1'  (param types: 1007 45)
short WINAPI DLLExport Act74(LPRDATA rd, long p1, long p2) { return 0; }

// action 75: Get data from chart object %0 into group %1 (param types: 1003 45)
short WINAPI DLLExport Act75(LPRDATA rd, long p1, long p2) { return 0; }

// action 76: Get properties from chart object %0 into %1 (param types: 1003 45)
short WINAPI DLLExport Act76(LPRDATA rd, long p1, long p2) { return 0; }

// action 77: Put properties to chart object %0 from group %1 (param types: 1003 45)
short WINAPI DLLExport Act77(LPRDATA rd, long p1, long p2) { return 0; }

// action 78: %0 : %1 (param types: 63 1008)
short WINAPI DLLExport Act78(LPRDATA rd, long p1, long p2) { return 0; }

// action 79: Perform undo (param types:)
short WINAPI DLLExport Act79(LPRDATA rd, long p1, long p2) { return 0; }

// action 80: Perform redo (param types:)
short WINAPI DLLExport Act80(LPRDATA rd, long p1, long p2) { return 0; }

// action 81: Clear undo/redo stack. Mode = %0 (param types: 22)
short WINAPI DLLExport Act81(LPRDATA rd, long p1, long p2) { return 0; }

// action 82: Add a new undo stack block (param types:)
short WINAPI DLLExport Act82(LPRDATA rd, long p1, long p2) { return 0; }

// action 83: Set automatic mode to %0 (param types: 22)
short WINAPI DLLExport Act83(LPRDATA rd, long p1, long p2) { return 0; }

// expression 0: GetItemValueG( (param types: 3 1)
long WINAPI DLLExport Exp0(LPRDATA rd, long p1) { return 0; }

// expression 1: GetItemStringG$( (param types: 3 3)
long WINAPI DLLExport Exp1(LPRDATA rd, long p1) { return 0; }

// expression 2: PosXG( (param types: 3)
long WINAPI DLLExport Exp2(LPRDATA rd, long p1) { return 0; }

// expression 3: PosYG( (param types: 3)
long WINAPI DLLExport Exp3(LPRDATA rd, long p1) { return 0; }

// expression 4: NthItemG$( (param types: 1)
long WINAPI DLLExport Exp4(LPRDATA rd, long p1) { return 0; }

// expression 5: NthItemValueG( (param types: 1)
long WINAPI DLLExport Exp5(LPRDATA rd, long p1) { return 0; }

// expression 6: NthItemStringG$( (param types: 1)
long WINAPI DLLExport Exp6(LPRDATA rd, long p1) { return 0; }

// expression 7: ItemCountG( (param types:)
long WINAPI DLLExport Exp7(LPRDATA rd, long p1) { return 0; }

// expression 8: GetItemValue( (param types: 3 3 1)
long WINAPI DLLExport Exp8(LPRDATA rd, long p1) { return 0; }

// expression 9: GetItemString$( (param types: 3 3 3)
long WINAPI DLLExport Exp9(LPRDATA rd, long p1) { return 0; }

// expression 10: PosX( (param types: 3 3)
long WINAPI DLLExport Exp10(LPRDATA rd, long p1) { return 0; }

// expression 11: PosY( (param types: 3 3)
long WINAPI DLLExport Exp11(LPRDATA rd, long p1) { return 0; }

// expression 12: NthGroup$( (param types: 1)
long WINAPI DLLExport Exp12(LPRDATA rd, long p1) { return 0; }

// expression 13: NthItemName$( (param types: 3 1)
long WINAPI DLLExport Exp13(LPRDATA rd, long p1) { return 0; }

// expression 14: NthItemString$( (param types: 3 1)
long WINAPI DLLExport Exp14(LPRDATA rd, long p1) { return 0; }

// expression 15: NthItemValue( (param types: 3 1)
long WINAPI DLLExport Exp15(LPRDATA rd, long p1) { return 0; }

// expression 16: GroupCount( (param types:)
long WINAPI DLLExport Exp16(LPRDATA rd, long p1) { return 0; }

// expression 17: ItemCount( (param types: 3)
long WINAPI DLLExport Exp17(LPRDATA rd, long p1) { return 0; }

// expression 18: TotalItems( (param types:)
long WINAPI DLLExport Exp18(LPRDATA rd, long p1) { return 0; }

// expression 19: SearchResultsCount( (param types:)
long WINAPI DLLExport Exp19(LPRDATA rd, long p1) { return 0; }

// expression 20: SearchGroup$( (param types: 1)
long WINAPI DLLExport Exp20(LPRDATA rd, long p1) { return 0; }

// expression 21: SearchItemName$( (param types: 1)
long WINAPI DLLExport Exp21(LPRDATA rd, long p1) { return 0; }

// expression 22: SearchItemValue( (param types: 1)
long WINAPI DLLExport Exp22(LPRDATA rd, long p1) { return 0; }

// expression 23: SearchItemString$( (param types: 1)
long WINAPI DLLExport Exp23(LPRDATA rd, long p1) { return 0; }

// expression 24: SearchItemPath$( (param types: 1 3)
long WINAPI DLLExport Exp24(LPRDATA rd, long p1) { return 0; }

// expression 25: WriteStream$( (param types:)
long WINAPI DLLExport Exp25(LPRDATA rd, long p1) { return 0; }

// expression 26: Hash$( (param types: 3)
long WINAPI DLLExport Exp26(LPRDATA rd, long p1) { return 0; }

// expression 27: Crypt$( (param types: 3 3)
long WINAPI DLLExport Exp27(LPRDATA rd, long p1) { return 0; }

// expression 28: Escape$( (param types: 3)
long WINAPI DLLExport Exp28(LPRDATA rd, long p1) { return 0; }

// expression 29: Unescape$( (param types: 3)
long WINAPI DLLExport Exp29(LPRDATA rd, long p1) { return 0; }

// expression 30: Calc( (param types: 3 3)
long WINAPI DLLExport Exp30(LPRDATA rd, long p1) { return 0; }

// expression 31: CalcStr$( (param types: 3 3)
long WINAPI DLLExport Exp31(LPRDATA rd, long p1) { return 0; }

// expression 32: NthSortedName$( (param types: 3 1)
long WINAPI DLLExport Exp32(LPRDATA rd, long p1) { return 0; }

// expression 33: NthSortedItem( (param types: 3 1)
long WINAPI DLLExport Exp33(LPRDATA rd, long p1) { return 0; }

// expression 34: GetCSV$( (param types: 3 3)
long WINAPI DLLExport Exp34(LPRDATA rd, long p1) { return 0; }

// expression 35: NthOverallItem$( (param types: 1)
long WINAPI DLLExport Exp35(LPRDATA rd, long p1) { return 0; }

// expression 36: UniqueItemCount( (param types:)
long WINAPI DLLExport Exp36(LPRDATA rd, long p1) { return 0; }

// expression 37: GetItemPart$( (param types: 3 3 1 3)
long WINAPI DLLExport Exp37(LPRDATA rd, long p1) { return 0; }

// expression 38: CurrentGroupName$( (param types:)
long WINAPI DLLExport Exp38(LPRDATA rd, long p1) { return 0; }

// expression 39: CurrentGroupString$( (param types:)
long WINAPI DLLExport Exp39(LPRDATA rd, long p1) { return 0; }

// expression 40: Filename$( (param types:)
long WINAPI DLLExport Exp40(LPRDATA rd, long p1) { return 0; }
