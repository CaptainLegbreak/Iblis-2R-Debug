// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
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
int sub_000000014039FB80(UNIT*, UNIT*, int);   // 0x000000014039FB80
int sub_000000014039FDF0(void*, void*, int);   // 0x000000014039FDF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140ADBBB0(void*);   // 0x0000000140ADBBB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140626770
int sub_0000000140626770(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD52)));
    if (!pLocal2)
        return 1;
    if (!pArg2)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (pLocal2->an90[0] != 0 && pLocal3)
    {
        int nLocal4 = sub_0000000140AF0260(pArg1);
        if (sub_000000014039FB80(pLocal3, pArg2, nLocal4) || sub_000000014039FDF0(pLocal3, pArg2, nLocal4))
        {
            if (pLocal2->n58 > 0)
                sub_000000014053BCA0(pArg2, pLocal2->n58, 2, 0, 0, 0, 0);
            if (pLocal2->an90[2] == 1 || pLocal2->an90[2] == 3)
                return 1;
            else
                return 0;
        }
    }
    bool bLocal5 = false;
    switch (UnitGetType(pArg2))
    {
    case 1:
        switch (pLocal2->an90[1])
        {
        case 0:
            bLocal5 = true;
            break;
        case 1:
            bLocal5 = sub_0000000140ADBC60(pArg2) ? true : false;
            break;
        case 2:
            bLocal5 = sub_0000000140ADBBB0(pArg2) ? true : false;
            break;
        case 3:
            bLocal5 = sub_0000000140ADBBB0(pArg2) || sub_0000000140ADBC60(pArg2);
        }
        break;
    case 0:
        bLocal5 = pLocal2->an90[1] == 0;
        break;
    default:
        return 0;
    }
    if (bLocal5)
    {
        if (pLocal2->an4E[0] >= 0)
        {
            Object_14057F5D0 tLocal6;
            sub_000000014057F5D0(&tLocal6);
            memset(&tLocal6, 0, 152);
            tLocal6.p08 = pLocal3;
            tLocal6.p10 = pArg1;
            tLocal6.n3C = sub_0000000140AF0260(pArg1);
            tLocal6.n40 = sub_0000000140AF0030(pArg1);
            tLocal6.n68 = GetUnitCastId(pArg1);
            tLocal6.n20 = 204;
            sub_000000014061AB90(&tLocal6, 0);
        }
        if (pLocal2->an90[2] == 2 || pLocal2->an90[2] == 3)
            return 1;
    }
    return 0;
}
