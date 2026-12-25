// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14063C0B0;
struct Object_14063C0B0_1;
struct Object_14063C0B0_1
{
    char _unk0x00[0x28];
    Object_14063C0B0_1* p28;                // 0x28
};
struct Object_14063C0B0
{
    char _unk0x00[0xE0];
    Object_14063C0B0_1* pE0;                // 0xE0
};

void sub_000000014063CD60(void*, void*);   // 0x000000014063CD60
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x000000014063C0B0
void sub_000000014063C0B0(Object_14063C0B0* hUnit)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    Object_14063C0B0* pLocal1 = hUnit;
    Object_14063C0B0_1* pLocal2 = pLocal1->pE0;
    while (pLocal2)
    {
        Object_14063C0B0_1* pLocal3 = pLocal2->p28;
        void* pLocal4 = sub_0000000141A00380();
        sub_000000014063CD60(pLocal4, pLocal2);
        pLocal2 = pLocal3;
    }
    pLocal1->pE0 = nullptr;
}
