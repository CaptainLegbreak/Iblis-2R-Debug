// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct Object_140A46D60;
struct UNIT;
struct Object_140A46D60
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct D2ItemsTxt
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140A46D60
int sub_0000000140A46D60(UNIT* hItem)
{
#line 3880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    unsigned char nLocal1;
    if (ITEMS_CheckItemTypeId(hItem, 22) || ITEMS_CheckItemTypeId(hItem, 18))
    {
        int nLocal2 = sub_0000000140A3FCB0(hItem, 0);
        unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)hItem);
        Object_140A46D60* pLocal4 = (Object_140A46D60*)sub_000000014095EE40(nLocal3, nLocal2);
        if (!pLocal4)
            return -1;
        nLocal1 = pLocal4->n02;
    }
    else
    {
        int nLocal5 = UNITS_GetUnitClassId(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xF33);
        unsigned char nLocal6 = UNITS_GetDataSet((UNIT const*)hItem);
        D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal6, nLocal5);
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemStats);
        nLocal1 = ptItemStats->n144;
    }
    return nLocal1;
}
