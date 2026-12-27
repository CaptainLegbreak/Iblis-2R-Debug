// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350E350;
struct Object_14350E350
{
    void* dest;                             // 0x00
    int destpos;                            // 0x08
    int destsize;                           // 0x0C
    void* source;                           // 0x10
    int sourcepos;                          // 0x18
    int sourcesize;                         // 0x1C
    void* _unk0x20[1];
};

int PkwareBufferRead(void*, void*);   // 0x000000014350E250
// iblis: differs the types here are placeholders, and the code is the same
int PkwareBufferWrite(void*, void*, unsigned int);   // 0x000000014350E2B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437EFEE0(void*, void*, void*, void*, void*, void*);   // 0x00000001437EFEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350E350
int sub_000000014350E350(void* dest, int* destsize, void* pArg3, int sourcesize)
{
    Object_14350E350 info;
    info.dest = dest;
    info.destpos = 0;
    info.destsize = *destsize;
    info.source = pArg3;
    info.sourcepos = 0;
    info.sourcesize = sourcesize;
    int err = sub_00000001437EFEE0((void*)PkwareBufferRead, &info, (void*)PkwareBufferWrite, &info, nullptr, nullptr);
    if (err != 0)
    {
#line 1113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_FAIL("Bad Pkware data");
        return 0;
    }
    *destsize = info.destpos;
    return 1;
}
