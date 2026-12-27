// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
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
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF22A0(void*, int);   // 0x0000000140AF22A0

// 0x000000014062C0D0
int sub_000000014062C0D0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, 373));
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (pLocal4)
    {
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 0x8005;
        tLocal2.p08 = pLocal4;
        tLocal2.n20 = 376;
        tLocal2.n3C = sub_0000000140AF0260(pArg1);
        tLocal2.n40 = sub_0000000140AF0030(pArg1);
        tLocal2.n68 = GetUnitCastId(pArg1);
        tLocal2.n38 = 0;
        tLocal2.n5C = sub_0000000140AE7410(nLocal1, nullptr, pLocal4, pLocal3->nBC, 373, tLocal2.n40);
        tLocal2.n24 = UnitGetGameX(pArg1);
        tLocal2.n28 = UnitGetGameY(pArg1);
        void* pLocal5 = sub_000000014061AB90(&tLocal2, 0);
        if (pLocal5)
        {
            sub_0000000140AF1B20(pLocal5, sub_0000000140AF1AE0(pArg1));
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 35) + 10;
            sub_0000000140AF22A0(pLocal5, nLocal6);
        }
    }
    return 1;
}
