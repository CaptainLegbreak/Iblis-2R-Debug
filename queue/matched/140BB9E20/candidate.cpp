// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BB9E20;
struct Object_140BB9E20_1;
struct Object_140BB9E20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BB9E20
{
    char _unk0x00[0x6A];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};

extern Object_140BB9E20_1 g_00000001499C2720[];   // 0x00000001499C2720
extern int g_00000001499C2914;   // 0x00000001499C2914
void* sub_000000014095E090(unsigned char, int, void*);   // 0x000000014095E090
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060

// 0x0000000140BB9E20
int sub_0000000140BB9E20(unsigned char nArg1, Object_140BB9E20* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < g_00000001499C2914; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 5; ++nLocal2)
        {
            if (pArg2->an78[nLocal2] <= 0)
                continue;
            if (sub_0000000140A41060(nArg1, g_00000001499C2720[nLocal1].n00, pArg2->an78[nLocal2]))
                break;
        }
        if (nLocal2 >= 5)
        {
            nLocal2 = 0;
            for (; nLocal2 < 7; ++nLocal2)
            {
                if (pArg2->an6A[nLocal2] <= 0)
                    break;
                if (sub_0000000140A41060(nArg1, g_00000001499C2720[nLocal1].n00, pArg2->an6A[nLocal2]))
                {
                    int nLocal3;
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    D2_ASSERT_TEXT(sub_000000014095E090(nArg1, g_00000001499C2720[nLocal1].n04, &nLocal3), "DataTablesGetItemStatsByCode(ver, tDebugItemSearchTbl[i].dwCode, &nIndex)");
                    return nLocal3;
                }
            }
        }
    }
    return -1;
}
