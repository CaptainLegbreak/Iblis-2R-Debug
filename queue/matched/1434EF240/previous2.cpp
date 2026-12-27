// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EF240;
struct Object_1434EF240
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EF240
void sub_00000001434EF240(int nArg1)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (nArg1 & nArg1 - 1)
        {
#line 5394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("(bytes & (bytes - 1)) == 0");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return;
    }
    void* glob;
    sub_00000001434FB670(&glob);
    ((Object_1434EF240*)sub_00000001434FBCE0(&glob))->n14 = nArg1;
    sub_00000001434FBB50(&glob);
}
