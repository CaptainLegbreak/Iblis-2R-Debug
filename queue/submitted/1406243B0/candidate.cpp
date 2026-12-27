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
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x00000001406243B0
void sub_00000001406243B0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9DC)));
    if (!pLocal2 || !pLocal2->an40[0])
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal3;
        sub_000000014057F5D0(&tLocal3);
        memset(&tLocal3, 0, 152);
        tLocal3.n00 = 9;
        tLocal3.p08 = sub_000000014039A770(pArg1);
        tLocal3.n24 = UnitGetGameX(pArg1);
        tLocal3.n28 = UnitGetGameY(pArg1);
        tLocal3.n3C = sub_0000000140AF0260(pArg1);
        tLocal3.n40 = sub_0000000140AF0030(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        tLocal3.n44 = pLocal2->an7C[0];
        sub_000000014061AB90(&tLocal3, 0);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
