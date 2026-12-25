// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143199060;
struct Object_143199060_1;
struct Object_143199060_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143199060
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    int n58;                                // 0x58
};

void sub_0000000142EF6AD0(void*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0
void* sub_0000000143199D90(void*, unsigned char, int, void*, int, unsigned char);   // 0x0000000143199D90

// 0x0000000143199060
void sub_0000000143199060(void* pArg1, Object_143199060* pArg2, void* pArg3, Object_143199060_1* pArg4, unsigned char nArg5, int* pArg6, void* pArg7, int nArg8)
{
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    if (sub_000000014317C3C0(pArg4))
    {
        void* pLocal1 = sub_0000000143199D90(pArg4, nArg5, *pArg6, pArg7, nArg8, 0);
        sub_0000000142EF6AD0(pArg3, *pArg6, pLocal1, pArg2->p10, pArg4->n04, pArg4->n00);
        ++*pArg6;
    }
}
