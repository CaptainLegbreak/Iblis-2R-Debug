// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x14D];
    unsigned char n14D;                     // 0x14D
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A44FB0(void*);   // 0x0000000140A44FB0

// 0x0000000140A48E60
int sub_0000000140A48E60(UNIT* hUnit, UNIT* hItem, unsigned char nArg3)
{
#line 5099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    if (hUnit && !UnitGetType(hUnit))
    {
        int nLocal1 = UNITS_GetUnitClassId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x13F0);
        if (nLocal1 == 4)
        {
            int nLocal2 = UNITS_GetUnitClassId(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x13F5);
            unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)hItem);
            D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal3, nLocal2);
#line 5110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT(ptItemStats);
            if (ptItemStats && ptItemStats->n14D)
                return 3;
        }
        if (nLocal1 == 7 && sub_0000000140A44FB0(hItem) && ITEMSIsA(hItem, 46))
            return nArg3 ? 1 : 2;
    }
    return sub_0000000140A44FB0(hItem) ? 2 : 1;
}
