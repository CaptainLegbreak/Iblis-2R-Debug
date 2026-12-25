// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14317F960;
struct Object_14317F960
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
};

extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
extern char g_000000014B078D70[];   // 0x000000014B078D70
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
bool sub_0000000141A3C1E0(void*, void*, int);   // 0x0000000141A3C1E0
bool sub_0000000141B458F0(void*, void*);   // 0x0000000141B458F0
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
void* sub_0000000143180A70(void*, void*);   // 0x0000000143180A70
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0

// 0x000000014317F960
bool sub_000000014317F960(int nArg1, void* pArg2)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_feature_usage.cpp"
    D2_ASSERT_TEXT(nArg1 < 12, "feature < PopcornFeature::Count");
    Object_14317F960* pLocal1 = (Object_14317F960*)sub_0000000143180A70(g_000000014B078D70, (void*)(unsigned long long)(unsigned int)nArg1);
    if (!sub_00000001403975D0(&pLocal1->n38))
    {
        void* pLocal2;
        sub_0000000143180CD0(&pLocal2, pArg2, pLocal1->n30);
        unsigned char nLocal3 = (unsigned char)(sub_0000000141B458F0(&pLocal2, g_000000014AF7A4B0) ? sub_0000000141A3C1E0(&pLocal2, sub_000000014033DF70(&pLocal1->n38), 0) == pLocal1->n34 ? 1 : 0 : 0);
        sub_00000001414C4120(&pLocal2);
        return *(bool*)&nLocal3;
    }
    else
        return PopcornPropertyGetBool(pArg2, pLocal1->n30) == pLocal1->n34;
}
