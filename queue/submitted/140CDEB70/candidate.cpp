// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CDEB70;
#pragma pack(push, 1)
struct Object_140CDEB70
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x705];
};
#pragma pack(pop)

void sub_0000000140CDC510(void*, void*, int, int, unsigned char, void*, int, void*, void*, void*);   // 0x0000000140CDC510
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CDEB70
void Handle_CCMD_DISPLACEITEMS(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 4982 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nArg4 <= 0x70A && (unsigned long long)(long long)nArg4 >= 10, "len <= sizeof(command) && len >= __builtin_offsetof(DisplaceItems,displacedItems)");
    Object_140CDEB70 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
#line 4984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == ((unsigned long long)(unsigned int)tLocal1.n09 + 1) * 7 + 10, "len == __builtin_offsetof(DisplaceItems,displacedItems) + (size_t(command->nPlace) + 1) * sizeof(command->displacedItems[0])");
    sub_0000000140CDC510(pArg1, pArg2, tLocal1.n01, tLocal1.n05, tLocal1.n09, &tLocal1.n0A, 4, 0, 0, 0);
}
