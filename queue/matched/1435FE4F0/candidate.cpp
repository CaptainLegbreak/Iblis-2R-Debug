// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct Object_1435FE4F0;
struct Object_1435FE4F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x370];
    unsigned char n378;                     // 0x378
};

extern char g_000000014B07BED4[];   // 0x000000014B07BED4
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
void sub_0000000143601210(void*, void*);   // 0x0000000143601210

// 0x00000001435FE4F0
void sub_00000001435FE4F0(Object_1435FE4F0** pArg1)
{
    if (!sub_00000001435FE5B0(*pArg1))
        return;
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000140343C50(&(*pArg1)->n378, 5), "bcAtomicLoad(container->writersOpen) == 0", "There are open archive writers for this container!");
    sub_0000000140343AD0(g_000000014B07BED4, 5);
    void* pLocal1 = (*pArg1)->p00;
    sub_0000000143601210(pLocal1, *pArg1);
    *pArg1 = nullptr;
}
