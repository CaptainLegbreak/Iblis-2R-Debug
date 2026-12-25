// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143F60810;
struct Object_143F60830;
struct Object_143F60830
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3];
    int n194;                               // 0x194
    char _unk0x198[0x12];
    unsigned char n1AA;                     // 0x1AA
};

bool sub_00000001404D5640(unsigned int, int, unsigned short, void*);   // 0x00000001404D5640
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000143F5F020(void*, void*);   // 0x0000000143F5F020
int sub_0000000143F60810(Object_143F60810*);   // 0x0000000143F60810
bool sub_0000000143F60830(Object_143F60830*);   // 0x0000000143F60830

// 0x0000000143F5EF20
void sub_0000000143F5EF20(Object_143F60830* pArg1, unsigned short nArg2)
{
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F60830(pArg1), "IsBindInProgress()");
    void* pLocal1 = nullptr;
    if (sub_00000001404D5640(sub_0000000143F60810((Object_143F60810*)pArg1), pArg1->n190 ? 1 : 0, nArg2, &pLocal1))
    {
        pArg1->n194 = 69;
        sub_0000000140601530(pArg1->n170, nullptr, 0, 0, 0);
        if (!pLocal1)
            pArg1->n1AA = 1;
    }
    sub_0000000143F5F020(pArg1, pLocal1);
}
