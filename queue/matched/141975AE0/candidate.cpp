// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141975AE0;
struct Object_141975AE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_0000000140357540(void*);   // 0x0000000140357540
void sub_00000001419759D0(void*);   // 0x00000001419759D0
bool sub_0000000141975B90(void*, void*, int, unsigned char);   // 0x0000000141975B90
void* sub_0000000141977A30(void*);   // 0x0000000141977A30

// 0x0000000141975AE0
int sub_0000000141975AE0(Object_141975AE0* pArg1, int nArg2)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Jobs.cpp"
    D2_ASSERT_TEXT(nArg2 < 3, "lowestPriorityAllowed < int(JobPriority::Count)");
    while (!sub_000000014033AD00(&pArg1->n00))
    {
        sub_00000001419759D0(sub_0000000140357540(&pArg1->n1A0));
        while (sub_0000000141975B90(pArg1, sub_0000000141977A30(&pArg1->n1A0), nArg2, 255))
        {
        }
    }
    return 0;
}
