// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_140919D10;
struct Object_140919D10_1;
struct Object_140919D10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140919D10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140917170(void*, int);   // 0x0000000140917170
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014091EBA0(void*, void*);   // 0x000000014091EBA0
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0

// 0x0000000140919D10
int sub_0000000140919D10(D2StatListExStrc* pArg1, int nArg2, Object_140919D10_1* pArg3, int nMaxLen)
{
    if (!pArg1)
        return 0;
    D2StatListExStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001409176B0(pLocal1);
    int nLocal3 = nArg2 << 16;
    int nLocal4 = sub_0000000140917170(pLocal2, nLocal3);
    if (nLocal4 < 0)
        return 0;
    int nLen = 0;
    Object_140919D10* pLocal5 = (Object_140919D10*)sub_000000014091EBA0(pLocal2, (void*)(long long)nLocal4);
    while ((unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000140923AA0(pLocal2) && (pLocal5->n00 >> 16 & 0xFFFF) == nArg2)
    {
#line 3768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT(nLen < nMaxLen);
        if (nLen >= nMaxLen)
            return nLen;
        pArg3->n00 = pLocal5->n00;
        pArg3->n04 = pLocal5->n04;
        ++nLen;
        ++nLocal4;
        ++pLocal5;
        ++pArg3;
    }
    return nLen;
}
