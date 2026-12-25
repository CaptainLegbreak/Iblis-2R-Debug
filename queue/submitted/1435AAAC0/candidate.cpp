// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435AAAC0;
struct Object_1435AAAC0_1;
struct Object_1435AAAC0_2;
struct Object_1435AAAC0_3;
struct Object_1435AAAC0_4;
struct Object_1435AAAC0_4
{
    char _unk0x00[0xA00];
    Object_1435AAAC0_2* pA00;               // 0xA00
};
struct Object_1435AAAC0_3
{
    char _unk0x00[0x10];
    Object_1435AAAC0_4* p10;                // 0x10
};
struct Object_1435AAAC0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435AAAC0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1435AAAC0
{
    void* _unk0x00[3];
};

bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void sub_00000001435A9620(void*);   // 0x00000001435A9620
void sub_00000001435AB4C0(void*, void*);   // 0x00000001435AB4C0
void sub_00000001435AB6C0(void*);   // 0x00000001435AB6C0
void* sub_00000001435AB810(void*);   // 0x00000001435AB810
void* sub_00000001435AC070(void*, void*);   // 0x00000001435AC070

// 0x00000001435AAAC0
void sub_00000001435AAAC0(void* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_00000001435AB4C0(&pArg2, &pArg3);
    void* pLocal1 = pArg1;
    Object_1435AAAC0 tLocal2;
    sub_00000001435AC070(pLocal1, &tLocal2);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&((Object_1435AAAC0_1*)sub_00000001435AB810(&tLocal2))->nC0, &pArg3), "lockedState->m_downloadOp == op");
    Object_1435AAAC0_2* pLocal3 = ((Object_1435AAAC0_3*)sub_00000001435AB810(&tLocal2))->p10->pA00;
    pLocal3->Slot2((void*)sub_00000001435A9620, pArg1);
    sub_00000001435AB6C0(&tLocal2);
}
