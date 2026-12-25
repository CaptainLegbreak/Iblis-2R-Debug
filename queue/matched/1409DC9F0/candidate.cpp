// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001409DC9F0
bool sub_00000001409DC9F0(UNIT* pArg1)
{
    return UnitGetType(pArg1) == 4 && (ITEMSIsA(pArg1, 22) || ITEMSIsA(pArg1, 4) || ITEMSIsA(pArg1, 38) || ITEMSIsA(pArg1, 56) || ITEMSIsA(pArg1, 9) || ITEMSIsA(pArg1, 41));
}
