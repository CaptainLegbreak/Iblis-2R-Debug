// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_140911120;
struct Object_140911120_1;
struct Object_140911120_2;
struct Object_140911120_3;
struct Object_140911120_4;
struct Object_140911120_5;
struct UNIT;
struct Object_140911120_5
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140911120_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140911120_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140911120_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_140911120_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_140911120
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct D2StatListExStrc
{
    UNIT* hCloth;                       // 0x00
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
    char _unk0x20[0x48];
    D2StatListExStrc* p68;              // 0x68
    D2StatListExStrc* p70;              // 0x70
    D2StatListExStrc* p78;              // 0x78
    char _unk0x80[0x10];
    D2StatListExStrc* p90;              // 0x90
    D2StatListExStrc* p98;              // 0x98
    UNIT* pA0;                          // 0xA0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_00000001409116E0(unsigned char, D2StatListExStrc*);   // 0x00000001409116E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140918E60(void*, int, void*, void*);   // 0x0000000140918E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140919340(unsigned char, D2StatListExStrc*, int, int, UNIT*);   // 0x0000000140919340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140911120
void sub_0000000140911120(UNIT* hUnit, D2StatListExStrc* hStats, int nArg3)
{
#line 1581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit && hStats);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    if (!(pLocal1->n1C & 0x80000000))
        return;
    D2StatListExStrc* pLocal2 = hStats;
    sub_00000001409116E0(UnitGetGameVersion((UNIT const*)hUnit), pLocal2);
    D2StatListExStrc* pLocal3 = pLocal1;
    while (pLocal3)
    {
        if ((void*)pLocal2 == (void*)pLocal3)
            return;
        pLocal3 = pLocal3->p78;
    }
    if (pLocal2->n1C & 4)
        pLocal1->n1C |= 2;
    if (pLocal2->n1C & 0x2000)
    {
        pLocal2->p68 = pLocal1->p98;
        if (pLocal1->p98)
            pLocal1->p98->p70 = pLocal2;
        pLocal2->p70 = nullptr;
        pLocal1->p98 = pLocal2;
        pLocal2->p78 = pLocal1;
        pLocal2->hCloth = hUnit;
        return;
    }
    pLocal2->p68 = pLocal1->p90;
    if (pLocal2->p68)
        pLocal2->p68->p70 = pLocal2;
    pLocal2->p78 = pLocal1;
    pLocal1->p90 = pLocal2;
    pLocal2->hCloth = hUnit;
    UNIT* pLocal4 = nullptr;
    if (pLocal2->n1C & 0x80000000)
        pLocal4 = pLocal2->pA0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hUnit);
    if (pLocal2->n1C & 0x80000000 && pLocal2->n1C & 0x20000000)
    {
        void* pLocal6 = sub_00000001409176B0(pLocal2);
        int nLocal7 = 0;
        void* pLocal8 = pLocal6;
        Object_140911120* pLocal9 = (Object_140911120*)sub_00000001409226C0(pLocal8);
        Object_140911120_1 tLocal11;
        for (Object_140911120* pLocal10 = (Object_140911120*)sub_0000000140922970(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_140911120* pLocal12 = pLocal9;
            Object_140911120_2* pLocal13 = (Object_140911120_2*)DataTablesGetItemStatCost(nLocal5, pLocal12->n00 >> 16 & 0xFFFF);
            if (pLocal13 && pLocal13->n4F)
            {
                tLocal11.an00[nLocal7] = pLocal12->n00;
                ++nLocal7;
            }
        }
        for (int nLocal14 = 0; nLocal14 < nLocal7; ++nLocal14)
        {
            void* pLocal15 = DataTablesGetItemStatCost(nLocal5, tLocal11.an00[nLocal14] >> 16 & 0xFFFF);
            if (pLocal15)
                sub_0000000140918E60(pLocal2, tLocal11.an00[nLocal14], pLocal15, nullptr);
        }
    }
    void* pLocal16 = sub_00000001409176B0(pLocal2);
    if (nArg3 != 0)
    {
        pLocal2->n1C &= 0xBFFFFFFF;
        void* pLocal17 = pLocal16;
        Object_140911120_3* pLocal18 = (Object_140911120_3*)sub_00000001409226C0(pLocal17);
        for (Object_140911120_3* pLocal19 = (Object_140911120_3*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
        {
            Object_140911120_3* pLocal20 = pLocal18;
            sub_0000000140919340(nLocal5, (D2StatListExStrc*)pLocal1, pLocal20->n00, pLocal20->n04, pLocal4);
        }
        return;
    }
    pLocal2->n1C |= 0x40000000;
    void* pLocal21 = pLocal16;
    Object_140911120_4* pLocal22 = (Object_140911120_4*)sub_00000001409226C0(pLocal21);
    for (Object_140911120_4* pLocal23 = (Object_140911120_4*)sub_0000000140922970(pLocal21); pLocal22 != pLocal23; ++pLocal22)
    {
        Object_140911120_4* pLocal24 = pLocal22;
        Object_140911120_5* pLocal25 = (Object_140911120_5*)DataTablesGetItemStatCost(nLocal5, pLocal24->n00 >> 16 & 0xFFFF);
        if (pLocal25 && !(pLocal25->an04[0] & gdwBitMasks[2]))
            sub_0000000140919340(nLocal5, (D2StatListExStrc*)pLocal1, pLocal24->n00, pLocal24->n04, pLocal4);
    }
}
