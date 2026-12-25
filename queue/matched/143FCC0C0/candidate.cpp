// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143FCC0C0;
struct Object_143FCC0C0_1;
struct Object_143FCC0C0_2;
struct Object_143FCC0C0_3;
struct Object_143FD2330;
struct Object_143FCC0C0_3
{
    char _unk0x00[0x84];
    unsigned int n84;                       // 0x84
    char _unk0x88[0xA6];
    short n12E;                             // 0x12E
};
struct Object_143FCC0C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};
struct Object_143FCC0C0_1
{
    char _unk0x00[0x84];
    unsigned int n84;                       // 0x84
    char _unk0x88[0xA6];
    short n12E;                             // 0x12E
};
struct Object_143FCC0C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};

bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330
bool sub_0000000143FD2380(void*);   // 0x0000000143FD2380

// 0x0000000143FCC0C0
bool sub_0000000143FCC0C0(Object_143FD2330* pArg1, Object_143FCC0C0* pArg2, Object_143FCC0C0_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCC0C0_1** pLocal2 = (Object_143FCC0C0_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCC0C0_3** pLocal4 = (Object_143FCC0C0_3**)(&pLocal3);
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if (Byte(sub_0000000143FD2330(pArg1)) == Byte(26) && (*pLocal2)->n12E != (*pLocal4)->n12E && ((*pLocal2)->n12E == 38 || (*pLocal4)->n12E == 38))
        return (*pLocal2)->n12E != 38;
    if (sub_0000000143FD2380(pArg2) != sub_0000000143FD2380(pArg3))
        return sub_0000000143FD2380(pArg2) < sub_0000000143FD2380(pArg3);
    else if ((*pLocal2)->n84 == (*pLocal4)->n84)
        return pArg2->Slot13() < pArg3->Slot13();
    else
        return (*pLocal2)->n84 < (*pLocal4)->n84;
}
