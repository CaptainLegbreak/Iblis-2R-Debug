// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_141614900;
struct Object_143F227E0;
struct Object_143F227E0_1;
struct Object_143F227E0_2;
struct Object_143F227E0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143F227E0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143F227E0
{
    void* _unk0x00[2];
};
struct Object_141614900
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_000000014158F900();   // 0x000000014158F900
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000141689760(void*, int);   // 0x0000000141689760
void* sub_000000014168BDA0(void*);   // 0x000000014168BDA0
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F227E0
void sub_0000000143F227E0(Object_141614900* pArg1, int* pArg2)
{
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    D2_ASSERT_TEXT(*pArg2 == 18 || *pArg2 == 17, "direction == ControllerAction::NavigateRight || direction == ControllerAction::NavigateLeft");
    bool bLocal1 = *pArg2 == 18;
    int nLocal2 = bLocal1 ? sub_0000000141614900(pArg1) + 1 : sub_0000000141614900(pArg1) - 1;
    void* pLocal3 = sub_000000014168BDA0(pArg1);
    void* pLocal4 = pArg1->p300;
    void* pLocal5 = sub_0000000143FB47B0(pLocal4, (unsigned short)nLocal2);
    if (pLocal5 && pLocal3 && Byte(sub_0000000143F20AA0(pLocal5)) != Byte(3))
    {
        void* pLocal6 = sub_0000000141689760(pArg1, nLocal2);
        Object_143F227E0 tLocal7;
        void* pLocal8;
        if (pLocal6 && ((Object_143F227E0_1*)sub_0000000140728570(pLocal6, &pLocal8))->n04 == ((Object_143F227E0_2*)sub_0000000140728570(pLocal3, &tLocal7))->n04)
        {
            sub_00000001416872D0(pArg1, nLocal2, 0, 2);
            sub_000000014158F900();
        }
    }
}
