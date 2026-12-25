// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E89340;
struct Object_142E9E070;
struct Object_142EB45D0;
struct Object_142EB45D0_1;
struct Object_142EB4D30;
struct Object_142E891A0;
struct Object_142E891A0_1;
struct Object_142E891A0
{
    long long _unk0x00[78];
};
struct Object_142E891A0_1
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
};

extern char g_000000014B022910[];   // 0x000000014B022910
// iblis: differs only its bytes are used here
int sub_0000000141383900(void*);   // 0x0000000141383900
void* sub_0000000142E89340(Object_142E89340*, void*);   // 0x0000000142E89340
void* sub_0000000142E9E070(Object_142E9E070*, void*);   // 0x0000000142E9E070
void* sub_0000000142E9F6E0(void*);   // 0x0000000142E9F6E0
void* sub_0000000142EB45D0(Object_142EB45D0*, Object_142EB45D0_1*, unsigned char);   // 0x0000000142EB45D0
void sub_0000000142EB4D30(Object_142EB4D30*);   // 0x0000000142EB4D30

// 0x0000000142E891A0
void sub_0000000142E891A0(Object_142E891A0_1* pArg1, void* pArg2, unsigned char nArg3)
{
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
    D2_ASSERT_TEXT(sub_0000000141383900(pArg2) != sub_0000000141383900(g_000000014B022910), "layerName != AnimationController::DefaultLayerName");
    if (!sub_0000000142E89340((Object_142E89340*)pArg1, pArg2))
    {
        Object_142E891A0 tLocal1;
        sub_0000000142EB45D0((Object_142EB45D0*)(&tLocal1), (Object_142EB45D0_1*)pArg2, nArg3);
        void* pLocal2 = &pArg1->n278;
        sub_0000000142E9E070((Object_142E9E070*)pLocal2, sub_0000000142E9F6E0(&tLocal1));
        sub_0000000142EB4D30((Object_142EB4D30*)(&tLocal1));
    }
}
