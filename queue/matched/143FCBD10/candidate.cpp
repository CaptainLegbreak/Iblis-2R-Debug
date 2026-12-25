// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143FCBD10;
struct Object_143FCBD10_1;
struct Object_143FCBD10_2;
struct Object_143FCBD10_3;
struct Object_143FCBD10_3
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x42];
    short n12E;                             // 0x12E
};
struct Object_143FCBD10_2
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
};
struct Object_143FCBD10_1
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x42];
    short n12E;                             // 0x12E
};
struct Object_143FCBD10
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
};

// 0x0000000143FCBD10
bool sub_0000000143FCBD10(void* pArg1, Object_143FCBD10* pArg2, Object_143FCBD10_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCBD10_1** pLocal2 = (Object_143FCBD10_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCBD10_3** pLocal4 = (Object_143FCBD10_3**)(&pLocal3);
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if ((*pLocal2)->n12E != (*pLocal4)->n12E)
        return (*pLocal2)->n12E < (*pLocal4)->n12E;
    else
        return (*pLocal2)->nE8 < (*pLocal4)->nE8;
}
