// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431AE4F0;
struct Object_1431AE4F0_1;
struct Object_1431AE4F0_2;
struct Object_1431AE4F0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_1431AE4F0_1
{
    void* p00;                          // 0x00
};
struct Object_1431AE4F0_2
{
    char _unk0x00[0x202];
    unsigned char n202;                 // 0x202
};

void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_00000001431AE620(void*, void*, void*, int, void*, void*);   // 0x00000001431AE620
bool sub_00000001431AF0A0(void*, void*, void*, int, void*, void*);   // 0x00000001431AF0A0
void sub_00000001431AF190(void*, void*, void*, int, void*, void*);   // 0x00000001431AF190

// 0x00000001431AE4F0
void sub_00000001431AE4F0(void* pArg1, Object_1431AE4F0* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    Object_1431AE4F0_2* pLocal1 = (Object_1431AE4F0_2*)((Object_1431AE4F0_1*)sub_0000000142E6A590(sub_0000000142DE8E30(pArg3)))->p00;
    switch (pLocal1->n202)
    {
    case 1:
        if (pArg5 == (void*)4)
        {
            sub_00000001431AF190(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            return;
        }
        else
        {
            sub_00000001431AF0A0(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
            return;
        }
    case 0:
    default:
        sub_00000001431AE620(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
    }
}
