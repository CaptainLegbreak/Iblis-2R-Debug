// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430
int sub_0000000140A725A0(void*);   // 0x0000000140A725A0
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0

// 0x0000000140BB1070
int sub_0000000140BB1070(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* hInventory = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1145);
#line 4422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hInventory);
    void* pLocal1 = sub_0000000140A6F520(hInventory);
    while (pLocal1)
    {
        void* pLocal2 = sub_0000000140A72430(pLocal1);
        if (sub_0000000140A725A0(pLocal1) == 1 || sub_0000000140A725A0(pLocal1) == 3)
            sub_0000000140C637A0(pArg1, pArg2, pLocal2, 0);
        pLocal1 = sub_0000000140A72320(pLocal1);
    }
    return 1;
}
