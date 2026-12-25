// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140357790_1;
struct Object_140416D70;
struct Object_140416D70
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x94];
};

extern char g_0000000149D3B328[];   // 0x0000000149D3B328
extern char g_0000000149D3D4C8[];   // 0x0000000149D3D4C8
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014040DD50(void*);   // 0x000000014040DD50
bool sub_0000000140419380(D2AssertSite*, const char*, int const&);   // 0x0000000140419380
void* sub_000000014041CE20(void*, float);   // 0x000000014041CE20
void* sub_000000014041DD50(void*, void*);   // 0x000000014041DD50
void sub_00000001415B6B30(void*, void*, void*, float);   // 0x00000001415B6B30

// 0x0000000140416D70
void sub_0000000140416D70(void* pArg1, int nArg2, float fArg3)
{
    if (nArg2 == -1)
        return;
#line 2231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_ARGS(nArg2 >= 0 && nArg2 < 8, "AutoMapUnitMarker(0) <= type && type < AutoMapUnitMarker::Count", "\"Unknown automap unit marker type\"", sub_0000000140419380, "Unknown automap unit marker type", nArg2);
    void* pLocal1 = sub_0000000140357790((Object_140357790_1*)g_0000000149D3D4C8, 2);
    void* pLocal2 = sub_000000014041CE20(&pLocal1, fArg3);
    sub_000000014041DD50(&pArg1, &pLocal2);
    Object_140416D70 tLocal3;
    sub_000000014040DD50(&tLocal3);
    tLocal3.n18 = nArg2;
    sub_00000001415B6B30(g_0000000149D3B328, &pArg1, &tLocal3, fArg3);
}
