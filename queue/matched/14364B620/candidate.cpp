// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14364B620;
struct Object_14364B620
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

int sub_000000014363C3B0(void*);   // 0x000000014363C3B0
void* sub_000000014364B340(void*);   // 0x000000014364B340
namespace cas {
long long ToHexString(char*, unsigned long long, unsigned char const*, unsigned long long);   // 0x0000000143776E70
// iblis: differs the types here are placeholders, and the code is the same
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014364B620
void* sub_000000014364B620(Object_14364B620* pArg1, unsigned long long nArg2, void* pArg3)
{
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT_TEXT(nArg2 >= 21, "dstLen >= (LRUFileNameLength + 1)");
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT_TEXT(pArg3, "seqNum != LRUInvalidSeqNum");
    void* pLocal1 = sub_000000014364B340(pArg3);
    cas::ToHexString((char*)pArg1, nArg2, (unsigned char const*)(&pLocal1), 8);
    return memcpy(&pArg1->n10, (const void*)".lru", (unsigned long long)(unsigned int)sub_000000014363C3B0((void*)".lru"));
}
