// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C6C290;
struct UNIT;
struct Object_140C6C290
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
unsigned short sub_0000000140A3FCB0(void*, int);   // 0x0000000140A3FCB0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140C6C290
int sub_0000000140C6C290(UNIT* hItem)
{
#line 502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    if (ITEMS_CheckItemTypeId(hItem, 22) || ITEMS_CheckItemTypeId(hItem, 18))
    {
        unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)hItem);
        Object_140C6C290* pLocal2 = (Object_140C6C290*)sub_000000014095EE40(nLocal1, sub_0000000140A3FCB0(hItem, 0));
        if (!pLocal2)
            return -1;
        if (ITEMS_CheckItemTypeId(hItem, 22))
            return pLocal2->n08;
        if (ITEMS_CheckItemTypeId(hItem, 18))
            return pLocal2->n0C;
    }
    return -1;
}
