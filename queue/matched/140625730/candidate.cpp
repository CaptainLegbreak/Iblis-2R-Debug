// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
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
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014061E1A0(void*, float);   // 0x000000014061E1A0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x0000000140625730
void sub_0000000140625730(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xB5B)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal3;
        sub_000000014057F5D0(&tLocal3);
        memset(&tLocal3, 0, 152);
        tLocal3.p08 = sub_000000014039A770(pArg1);
        tLocal3.p10 = pArg1;
        tLocal3.n3C = sub_0000000140AF0260(pArg1);
        tLocal3.n40 = sub_0000000140AF0030(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        sub_000000014061AB90(&tLocal3, 0);
        sub_0000000140AF0910(pArg1);
    }
    sub_000000014061E1A0(pArg1, fArg2);
}
