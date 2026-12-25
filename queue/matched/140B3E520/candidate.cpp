// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3E520;
struct Object_140B3E520
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
extern "C" void exit(int);

// 0x0000000140B3E520
int sub_0000000140B3E520(unsigned char nArg1, int nArg2)
{
    if ((nArg2 < DataTablesGetDrlgPresets(nArg1)) == false)
    {
        sub_00000001409A7A00();
#line 2345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ePresetDef < DataTablesGetDrlgPresets(ver)");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3E520* pLocal1 = (Object_140B3E520*)sub_00000001409AF930(nArg1, nArg2);
    return pLocal1->n28;
}
