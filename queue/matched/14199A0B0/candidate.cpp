// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14199A070;
struct Object_14199A4F0;
struct Object_14199A6E0;
struct Object_14199A720;
struct Object_14199A0B0;
struct Object_14199A0B0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
};

int sub_000000014197AFA0(void*, int);   // 0x000000014197AFA0
int sub_000000014197AFF0(void*, int);   // 0x000000014197AFF0
int sub_000000014197B040(void*, int);   // 0x000000014197B040
void sub_000000014199A070(Object_14199A070*);   // 0x000000014199A070
void sub_000000014199A4F0(Object_14199A4F0*);   // 0x000000014199A4F0
bool sub_000000014199A6E0(Object_14199A6E0*);   // 0x000000014199A6E0
void sub_000000014199A720(void*, Object_14199A720*, void*);   // 0x000000014199A720
bool sub_000000014199A850(int);   // 0x000000014199A850

// 0x000000014199A0B0
void sub_000000014199A0B0(void* pArg1, Object_14199A0B0* pArg2)
{
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014199A6E0((Object_14199A6E0*)pArg2), "failureResult.HasError()", "A failure save callback was called with a non-error code");
    sub_000000014199A720(pArg1, (Object_14199A720*)pArg2, (void*)"OnMount");
    switch (pArg2->n04)
    {
    case 0:
        break;
    case 1:
        break;
    case 4:
        sub_000000014197AFA0(pArg1, pArg2->n30);
        sub_000000014199A4F0((Object_14199A4F0*)pArg2);
        return;
        break;
        break;
        break;
        break;
    case 9:
    {
        if (sub_000000014197AFF0(pArg1, pArg2->n30))
        {
            int nLocal1 = sub_000000014197B040(pArg1, pArg2->n30);
            if (nLocal1 == 1 || sub_000000014199A850(nLocal1))
            {
                sub_000000014199A4F0((Object_14199A4F0*)pArg2);
                return;
            }
            sub_000000014199A070((Object_14199A070*)pArg1);
        }
    }
    }
}
