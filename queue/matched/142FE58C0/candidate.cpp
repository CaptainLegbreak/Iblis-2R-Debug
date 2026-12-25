// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct Object_142FE58C0;
struct Object_142FE58C0
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};

void* sub_0000000142FE58B0();   // 0x0000000142FE58B0

// 0x0000000142FE58C0
void* sub_0000000142FE58C0(void* pArg1, void* pArg2)
{
    if (!pArg1)
        return nullptr;
    Object_142FE58C0* pLocal1 = (Object_142FE58C0*)sub_0000000142FE58B0();
    void* p = pLocal1->Slot1(pArg1, pArg2);
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_allocator.cpp"
    D2_ASSERT_MESSAGE(p != nullptr, "Failed to allocate from Renderer pool!");
    return p;
}
