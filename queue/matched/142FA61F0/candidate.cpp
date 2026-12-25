// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142FA61F0;
struct Object_142FA61F0_1;
struct Object_142FA61F0_2;
struct Object_142FA61F0
{
    long long _unk0x00[24];
};
struct Object_142FA61F0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xB7];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_142FA61F0_2
{
    char _unk0x00[8];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142FA61F0
void* sub_0000000142FA61F0(Object_142FA61F0_1* visualData)
{
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
    D2_ASSERT_TEXT(visualData, "visualData");
    void* pLocal1 = (void*)184;
    void* pLocal2 = (void*)8;
    Object_142FA61F0 tLocal3;
    memcpy(&tLocal3, &visualData->n110, 184);
    Object_142FA61F0_2 tLocal4;
    memcpy(&tLocal4, &visualData->n1C8, 8);
    sub_00000001403361E0(visualData, (void*)488);
    memcpy(&visualData->n110, &tLocal3, 184);
    return memcpy(&visualData->n1C8, &tLocal4, 8);
}
