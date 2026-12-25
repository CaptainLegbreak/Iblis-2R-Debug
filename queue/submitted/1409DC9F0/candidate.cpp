// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001409DC9F0
bool sub_00000001409DC9F0(UNIT* pArg1)
{
    return UnitGetType(pArg1) == 4 && (ITEMS_CheckItemTypeId(pArg1, 22) || ITEMS_CheckItemTypeId(pArg1, 4) || ITEMS_CheckItemTypeId(pArg1, 38) || ITEMS_CheckItemTypeId(pArg1, 56) || ITEMS_CheckItemTypeId(pArg1, 9) || ITEMS_CheckItemTypeId(pArg1, 41));
}
