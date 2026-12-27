// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x8];
    short n58;                              // 0x58
    char _unk0x5A[0x36];
    int an90[1];                            // 0x90
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014061A590(void*, int, int, int, int, int, int, int);   // 0x000000014061A590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140629320
int sub_0000000140629320(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1161)));
    if (!pLocal2)
        return 1;
    int nLocal3 = sub_0000000140AF0260(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = pLocal2->an4E[0];
        sub_000000014061BDA0(pArg1, nLocal6, 0, 0, nLocal3, nLocal4, nLocal5, 0, 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal7 = pLocal2->an90[1];
        int nLocal8 = GetUnitCastId(pArg1);
        int nLocal9 = pLocal2->an4E[1];
        int nLocal10 = pLocal2->an90[0];
        sub_000000014061A590(pArg1, nLocal10, nLocal9, nLocal3, nLocal4, nLocal8, nLocal7, 1);
    }
    if (pArg2)
        sub_000000014053BCA0(pArg2, 151, 2, 0, 0, 0, 0);
    void* pLocal11 = sub_000000014039A770(pArg1);
    if (pLocal11 && pArg2 && pLocal2->n58 > 0)
        sub_000000014053BCA0(pLocal11, pLocal2->n58, 2, 0, 0, 0, 0);
    return 1;
}
