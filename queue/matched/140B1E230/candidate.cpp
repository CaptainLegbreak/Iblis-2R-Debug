// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PropertyStrc;
struct UNIT;
struct D2PropertyStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
int sub_0000000140B1DB30(unsigned char, int, UNIT*, UNIT*, D2PropertyStrc const*, int, int, int, int, void*);   // 0x0000000140B1DB30
int sub_0000000140B1DBC0(unsigned char, int, void*, void*, int, int, int, int, int, void*);   // 0x0000000140B1DBC0

// 0x0000000140B1E230
int sub_0000000140B1E230(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    if (sub_0000000140A4A770(pArg4) >= 1)
    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptProperty);
        int nLocal1 = sub_0000000140B1CBF0(pArg4, ptProperty->n08, ptProperty->n0C);
        sub_0000000140B1DBC0(nArg1, nArg2, pArg3, pArg4, nLocal1, 40, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DBC0(nArg1, nArg2, pArg3, pArg4, nLocal1, 42, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DBC0(nArg1, nArg2, pArg3, pArg4, nLocal1, 44, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DBC0(nArg1, nArg2, pArg3, pArg4, nLocal1, 46, nArg7, nArg8, nArg9, pArg10);
    }
    else
    {
        sub_0000000140B1DB30(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 40, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DB30(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 42, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DB30(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 44, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DB30(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 46, nArg7, nArg8, nArg9, pArg10);
    }
    return nArg6;
}
