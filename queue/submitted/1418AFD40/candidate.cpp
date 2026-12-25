// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418AFD40;
struct Object_1418AFD40_1;
struct Object_1418AFD40_1
{
    void* _unk0x00[5];
};
struct Object_1418AFD40
{
    char _unk0x00[0x30];
    Object_1418AFD40_1 a30[4];
    int nD0;                            // 0xD0
};

int sub_0000000141833380(void*, void*);   // 0x0000000141833380
int sub_00000001418A5690(void*, void*, void*, float);   // 0x00000001418A5690

// 0x00000001418AFD40
int sub_00000001418AFD40(Object_1418AFD40* pArg1, void* pArg2, int nArg3, float fArg4, int nArg5)
{
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\broad_phase.cpp"
    D2_ASSERT_TEXT(nArg5 >= 0 && nArg5 < 4, "0 <= type && type < dm_proxyTypeCount");
    void* pLocal1 = &pArg1->a30[nArg5];
    int nLocal2 = sub_00000001418A5690(pLocal1, pArg2, (void*)(long long)nArg3, fArg4);
    int nLocal3 = nLocal2 << 2 | nArg5;
    ++pArg1->nD0;
    void* pLocal4 = pArg1;
    sub_0000000141833380(pLocal4, &nLocal3);
    return nLocal3;
}
