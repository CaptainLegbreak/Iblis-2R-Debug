// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A6480;
struct Object_1409A6480_1;
struct Object_1409A6480
{
    char _unk0x00[0x98];
    Object_1409A6480_1* p98;            // 0x98
};
struct Object_1409A6480_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x00000001409A6480
void* sub_00000001409A6480(void* pArg1)
{
    Object_1409A6480* pLocal1 = (Object_1409A6480*)pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    return &pLocal1->p98->n208;
}
