// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A72870;
struct Object_140A72870
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x0000000140A72870
void* sub_0000000140A72870(Object_140A72870* hBodyList)
{
#line 4325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hBodyList);
    if (!hBodyList)
        return nullptr;
    Object_140A72870* pLocal1 = hBodyList;
    return pLocal1->p10;
}
