// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142F66BE0;
struct Object_142F66D40;
struct Object_142F66D40_1;
struct Object_142F66D40
{
    char _unk0x00[0x608];
    unsigned char n608;                 // 0x608
};
struct Object_142F66D40_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F66BE0(Object_142F66BE0*);   // 0x0000000142F66BE0
void* sub_0000000142F6CA70(void*, void*);   // 0x0000000142F6CA70
void* sub_0000000142F706F0(void*);   // 0x0000000142F706F0

// 0x0000000142F66D40
void* sub_0000000142F66D40(Object_142F66D40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142F66BE0((Object_142F66BE0*)pArg1);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg2 < sub_0000000142B16620(pLocal1), "meshIndex < meshes.size()", "Index out of range!");
    if (sub_0000000142F706F0(&pArg1->n608) < sub_0000000142B16620(pLocal1))
    {
        return 0;
    }
    void* pLocal2 = &pArg1->n608;
    return ((Object_142F66D40_1*)sub_0000000142F6CA70(pLocal2, pArg2))->p00;
}
