// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DF6070;
struct Object_142DF6070
{
    void* _unk0x00[6];
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000141E55090(void*);   // 0x0000000141E55090
void sub_0000000142DB08F0(void*, void*, float);   // 0x0000000142DB08F0
void* sub_0000000142DDDAC0(void*, void*);   // 0x0000000142DDDAC0

// 0x0000000142DF6070
int sub_0000000142DF6070(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (false)
    {
        sub_0000000140BBFFF0(&nArg3);
    }
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(sub_0000000141E55090(pArg2), "query.Valid()");
    Object_142DF6070 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000142DB08F0(pArg1, sub_0000000142DDDAC0(pLocal1, pArg2), 0.0f);
    return 0;
}
