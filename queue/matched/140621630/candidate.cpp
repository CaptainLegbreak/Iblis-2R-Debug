// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(void*, int);   // 0x0000000140AF0330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x0000000140621630
void sub_0000000140621630(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x629)));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->an7C[1] <= 0)
        return;
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, pLocal2->an7C[0]);
    sub_00000001405F1270(pArg1, 0, 0, -pLocal2->an7C[1], 1);
    int nLocal3 = pLocal2->an7C[0] / pLocal2->an7C[1];
    sub_0000000140AF0330(pArg1, nLocal3);
    sub_0000000140AF0560(pArg1, nLocal3);
}
