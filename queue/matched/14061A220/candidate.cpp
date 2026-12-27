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
    int n34;                                // 0x34
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014061A220
void* sub_000000014061A220(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    if (!pArg1)
        return nullptr;
    UNIT* pLocal1 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal1)
            return nullptr;
    }
    if ((nArg5 == 0 || nArg6 == 0) && !sub_0000000140704960(pArg1, &nArg5, &nArg6))
        return nullptr;
    (void)(nArg5 != 0 && nArg6 != 0 || (_wassert((wchar_t const*)L"nX && nY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x238B), 0));
    if (nArg5 == 0 || nArg6 == 0)
        return nullptr;
    if (nArg10 == 0)
        nArg10 = 30;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x521;
    tLocal2.p08 = pLocal1;
    tLocal2.n24 = UnitGetGameX(pArg1) + nArg3;
    tLocal2.n28 = UnitGetGameY(pArg1) + nArg4;
    tLocal2.n2C = nArg5;
    tLocal2.n30 = nArg6;
    tLocal2.n34 = nArg10;
    tLocal2.n3C = nArg7;
    tLocal2.n40 = nArg8;
    tLocal2.n68 = nArg9;
    tLocal2.n20 = nArg2;
    return sub_000000014061AB90(&tLocal2, 0);
}
