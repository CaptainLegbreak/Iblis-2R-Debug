// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140658B80
void sub_0000000140658B80(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_000000014036B240();
    for (int nLocal2 = 1; nLocal2 < 5; ++nLocal2)
    {
        for (int nLocal3 = 1; nLocal3 < 5; ++nLocal3)
        {
            Object_14057F5D0 tLocal4;
            sub_000000014057F5D0(&tLocal4);
            memset(&tLocal4, 0, 152);
            tLocal4.n00 = 3;
            tLocal4.n24 = UnitGetGameX(pArg1);
            tLocal4.n28 = UnitGetGameY(pArg1);
            if (nLocal2 & 1)
                tLocal4.n2C = nLocal2 * 5;
            else
                tLocal4.n2C = -nLocal2 * 5;
            if (nLocal3 & 1)
                tLocal4.n30 = nLocal3 * 5;
            else
                tLocal4.n30 = -nLocal3 * 5;
            tLocal4.p08 = pArg2;
            tLocal4.n20 = 62;
            int nLocal5 = StatsGetCurrentStat(pArg2, 12, 0);
            nLocal5 /= 5;
            if (nLocal5 < 1)
                nLocal5 = 1;
            if (nLocal5 > 8)
                nLocal5 = 8;
            tLocal4.n40 = nLocal5;
            tLocal4.n68 = nLocal1;
            sub_000000014061AB90(&tLocal4, 0);
        }
    }
}
