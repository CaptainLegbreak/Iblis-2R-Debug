// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))

struct Object_141974F10;
struct Object_141974F10_1;
struct Object_141974F10_1
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_141974F10
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};

void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x0000000141974F10
void* sub_0000000141974F10(void* pArg1, void* pArg2)
{
    Object_141974F10* pLocal1 = (Object_141974F10*)(&((Object_141974F10_1*)sub_0000000141974FF0())->n1A8);
    void* mem = pLocal1->Slot1(pArg1, pArg2);
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Jobs.cpp"
    D2_ASSERT_MESSAGE(mem, "Failed to allocate memory for a job! Pool size may need to be bumped.");
    return mem;
}
