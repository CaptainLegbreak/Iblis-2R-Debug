// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1408FFC30;
struct Object_1408FFC30
{
    unsigned char a00[256];
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void sub_00000001408FFAB0(void*, char*, char*, void*);   // 0x00000001408FFAB0
void sub_00000001408FFB90(void*, char*, char*, void*);   // 0x00000001408FFB90

// 0x00000001408FFC30
int sub_00000001408FFC30(void* pArg1, void* pArg2, void* name, void* pArg4)
{
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chat\\Ignorelist.cpp"
    D2_ASSERT_TEXT(name, "name");
    ((unsigned char*)name)[0] = 0;
    Object_1408FFC30 tLocal1 = {};
    sub_00000001408FFAB0(pArg1, (char*)pArg2, (char*)(&tLocal1), (void*)256);
    if (!(char)tLocal1.a00[0])
    {
        sub_00000001408FFB90(pArg1, (char*)pArg2, (char*)(&tLocal1), (void*)256);
    }
    SStrCopySafe(name, &tLocal1, pArg4);
    return 0;
}
