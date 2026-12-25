// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408C1AD0(D2AssertSite*, const char*, ...);   // 0x00000001408C1AD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408C1AD0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141133560;
struct Object_1417C00F0;
struct Object_1417BFF30;
struct Object_1417BFF30
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
};

void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void sub_00000001417C00B0(void*, int);   // 0x00000001417C00B0
void* sub_00000001417C00F0(Object_1417C00F0*, int);   // 0x00000001417C00F0
void sub_00000001417C8850(void*, int);   // 0x00000001417C8850
void* sub_00000001417C8BA0(void*, int);   // 0x00000001417C8BA0

// 0x00000001417BFF30
void sub_00000001417BFF30(Object_1417BFF30* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\core_components.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001410EEA60(pArg2, nArg3) == pArg1, "&registry.get<TransformComponent>(componentOwner) == this", "Component owner passed in doesn't own this transform component.");
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\core_components.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(nArg3 != nArg4, "componentOwner != newParent", "Parenting to yourself is probably a bad idea.");
    if (pArg1->nC0 != nArg4)
    {
        if (sub_0000000141133560((Object_141133560*)pArg2, pArg1->nC0))
        {
            void* pLocal1 = sub_000000014128CA60(pArg2, pArg1->nC0);
            if (pLocal1)
            {
                sub_00000001417C00F0((Object_1417C00F0*)pLocal1, nArg3);
            }
        }
        if (sub_0000000141133560((Object_141133560*)pArg2, nArg4))
        {
            void* pLocal2 = sub_00000001417C8BA0(pArg2, nArg4);
            sub_00000001417C00B0(pLocal2, nArg3);
        }
        sub_00000001417C8850(pArg2, nArg3);
        pArg1->nC0 = nArg4;
    }
}
