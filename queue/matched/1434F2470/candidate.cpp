// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434F2390;
struct Object_1434F2470;
struct Object_1434F2470
{
    void* dest;                             // 0x00
    int destpos;                            // 0x08
    int destsize;                           // 0x0C
    void* source;                           // 0x10
    int sourcepos;                          // 0x18
    int sourcesize;                         // 0x1C
    void* _unk0x20[1];
};

int sub_00000001434F2390(Object_1434F2390*, void**);   // 0x00000001434F2390
int sub_00000001434F23D0(void*, void*, int);   // 0x00000001434F23D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437EFEE0(void*, void*, void*, void*, void*, void*);   // 0x00000001437EFEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434F2470
int sub_00000001434F2470(void* dest, void* pArg2, int sourcebytes)
{
    Object_1434F2470 info;
    info.dest = dest;
    info.destpos = 0;
    info.destsize = -1;
    info.source = pArg2;
    info.sourcepos = 0;
    info.sourcesize = sourcebytes;
    int err = sub_00000001437EFEE0((void*)sub_00000001434F2390, &info, (void*)sub_00000001434F23D0, &info, nullptr, nullptr);
    if (err != 0)
    {
#line 1535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        D2_ASSERT_FAIL("Bad Pkware data");
        return 0;
    }
    return 1;
}
