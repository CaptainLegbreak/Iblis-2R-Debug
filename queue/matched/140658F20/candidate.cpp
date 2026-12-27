// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct UNIT;
struct Object_140658F20;
struct Object_140658F20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int aB8[1];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};

int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140658F20
void OBJECT_SpawnPoisonPotions(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140658F20 tLocal1;
    *(int*)((char*)&tLocal1 + 160) = -6;
    tLocal1.nA4 = -6;
    tLocal1.nA8 = 0;
    tLocal1.nAC = 0;
    tLocal1.nB0 = 6;
    tLocal1.nB4 = 6;
    *(int*)((char*)&tLocal1 + 184) = 6;
    tLocal1.nBC = -6;
    tLocal1.nC0 = 6;
    tLocal1.nC4 = -6;
    tLocal1.nC8 = 6;
    tLocal1.nCC = -6;
    int nLocal2 = sub_000000014036B240();
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 0x520;
        tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal1.n2C = tLocal1.n24 + tLocal1.aA0[nLocal3];
        tLocal1.n30 = tLocal1.n28 + tLocal1.aB8[nLocal3];
        tLocal1.p08 = pArg2;
        tLocal1.p10 = pArg1;
        tLocal1.n34 = 1;
        tLocal1.n20 = 48;
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        nLocal4 = nLocal4 / 5;
        if (nLocal4 < 1)
        {
            nLocal4 = 1;
        }
        if (nLocal4 > 8)
        {
            nLocal4 = 8;
        }
        tLocal1.n40 = nLocal4;
        tLocal1.n68 = nLocal2;
        sub_000000014061AB90(&tLocal1, 0);
    }
}
