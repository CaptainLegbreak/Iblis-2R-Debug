// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14062C6F0;
struct Object_14062C6F0_1;
struct Object_14062C6F0
{
    char _unk0x00[0x5C];
    int a5C[24];
    int nBC;                            // 0xBC
};
struct Object_14062C6F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F1310(UNIT*, int, int, int, int);   // 0x00000001405F1310
void sub_00000001405F1450(UNIT*, int, int);   // 0x00000001405F1450
void sub_00000001405F1750(void*);   // 0x00000001405F1750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_000000014062B620(UNIT*, int, int);   // 0x000000014062B620
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062C6F0
void MISSILE_CltDoFallingSpawn(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    Object_14062C6F0* pLocal3 = (Object_14062C6F0*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, 379));
    void* pLocal4 = sub_000000014039A770((UNIT*)pArg1);
    sub_000000014062B620((UNIT*)pArg1, 10, 380);
    int nLocal5 = sub_0000000140AF0030((UNIT*)pArg1);
    int nLocal6 = pLocal3->nBC;
    int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal4, nLocal6, 379, nLocal5);
    if (nLocal2 < nLocal7 - pLocal3->a5C[0] && nLocal2 > nLocal7 - pLocal3->a5C[1])
    {
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg1);
        int nLocal9 = 5;
        if (pLocal4)
        {
            Object_14062C6F0_1 tLocal10;
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
            int nLocal11 = UnitGetGameX((UNIT*)pLocal4) + sub_0000000140491090((D2SeedStrc*)pLocal8, nLocal9 << 1) - nLocal9;
            int nLocal12 = UnitGetGameY((UNIT*)pLocal4) + sub_0000000140491090((D2SeedStrc*)pLocal8, nLocal9 << 1) - nLocal9;
            memset(&tLocal10, 0, 152);
            tLocal10.n00 = 32;
            tLocal10.p08 = pLocal4;
            tLocal10.p10 = pArg1;
            tLocal10.n2C = nLocal11;
            tLocal10.n30 = nLocal12;
            tLocal10.n3C = sub_0000000140AF0260((UNIT*)pArg1);
            tLocal10.n40 = sub_0000000140AF0030((UNIT*)pArg1);
            tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
            tLocal10.n20 = 382;
            void* pLocal13 = sub_000000014061AB90(&tLocal10, 0);
            if (pLocal13)
            {
                int nLocal14 = sub_0000000140491090((D2SeedStrc*)pLocal8, 3) + 3;
                sub_00000001405F1310((UNIT*)pLocal13, 0, 0, -nLocal14, 1);
                sub_00000001405F1450((UNIT*)pLocal13, 0, 15);
                sub_00000001405F1750(pLocal13);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
