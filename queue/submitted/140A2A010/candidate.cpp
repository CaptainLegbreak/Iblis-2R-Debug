// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A010;
struct Object_140A2A010_1;
struct Object_140A2A010
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140A2A010_1
{
    char _unk0x00[0x98];
    Object_140A2A010* p98;              // 0x98
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x0000000140A2A010
int sub_0000000140A2A010(void* pArg1)
{
    Object_140A2A010_1* pLocal1 = (Object_140A2A010_1*)pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    return pLocal1->p98->n1F8;
}
