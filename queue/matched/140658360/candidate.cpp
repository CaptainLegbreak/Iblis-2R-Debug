// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140657D50;
struct Object_140658360;
struct Object_140658360
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
    char _unk0x9C[0x2C];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x20];
    unsigned char anE9[1];                  // 0xE9
    char _unk0xEA[0x10];
    unsigned char nFA;                      // 0xFA
};
struct Object_140657D50
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    Object_140658360** p10;                 // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    short n68;                              // 0x68
};

void sub_0000000140657D50(Object_140657D50*, float);   // 0x0000000140657D50

// 0x0000000140658360
void sub_0000000140658360(Object_140657D50* ptUnit, float fArg2)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    D2_ASSERT(ptUnit);
    Object_140658360* pLocal1 = *ptUnit->p10;
    int nLocal2 = (*ptUnit->p10)->an98[(unsigned long long)ptUnit->n0C];
    if (nLocal2 <= 256)
        return;
    int nLocal3 = (*ptUnit->p10)->anC8[(unsigned long long)ptUnit->n0C];
    if (nLocal3 == 0)
    {
        if (pLocal1->nFA)
        {
            sub_0000000140657D50(ptUnit, fArg2);
            return;
        }
        else if (ptUnit->n5C >= nLocal2 - 256)
        {
            ptUnit->n5C = nLocal2 - 256;
            return;
        }
    }
    if (ptUnit->n04 == 12)
    {
        ptUnit->n5C -= (int)((float)ptUnit->n68 * fArg2);
        if (ptUnit->n5C < 0)
            ptUnit->n5C += nLocal2;
        return;
    }
    if (ptUnit->n04 == 189 && ptUnit->n0C == 3)
    {
        ptUnit->n5C -= (int)((float)ptUnit->n68 * fArg2);
        if (ptUnit->n5C < 0)
            ptUnit->n5C = 0;
        return;
    }
    ptUnit->n5C = (int)((float)ptUnit->n68 * fArg2) + ptUnit->n5C;
    if (ptUnit->n5C >= nLocal2)
    {
        if (nLocal3 == 0)
        {
            ptUnit->n5C = nLocal2 - 256;
            return;
        }
        ptUnit->n5C = ptUnit->n5C % nLocal2 + (pLocal1->anE9[(unsigned long long)ptUnit->n0C] << 8);
    }
}
