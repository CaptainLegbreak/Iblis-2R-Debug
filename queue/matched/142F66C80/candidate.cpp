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
struct Object_142F66B40;
struct Object_142F66C80;
struct Object_142F66C80_1;
struct Object_142F66C80
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_142F66C80_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F6CA70(void*, void*);   // 0x0000000142F6CA70
void* sub_0000000142F706F0(void*);   // 0x0000000142F706F0

// 0x0000000142F66C80
void* sub_0000000142F66C80(Object_142F66C80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg2 < sub_0000000142B16620(pLocal1), "meshIndex < meshes.size()", "Index out of range!");
    if (sub_0000000142F706F0(&pArg1->n348) < sub_0000000142B16620(pLocal1))
    {
        return 0;
    }
    void* pLocal2 = &pArg1->n348;
    return ((Object_142F66C80_1*)sub_0000000142F6CA70(pLocal2, pArg2))->p00;
}
