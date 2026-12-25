// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_143FCC7B0;
struct Object_143FCC7B0_1;
struct Object_143FCC7B0_2;
struct Object_143FCC7B0_3;
struct Object_143FCC7B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC7B0_2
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(void*, void*);
};
struct Object_143FCC7B0_1
{
    void* _unk0x00[2];
};
struct Object_143FCC7B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000140646110(void*);   // 0x0000000140646110
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void* sub_0000000143FD1630(void*);   // 0x0000000143FD1630
void* sub_0000000143FD3A30(void*, void*, void*);   // 0x0000000143FD3A30

// 0x0000000143FCC7B0
void sub_0000000143FCC7B0(Object_143FCC7B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    bool bLocal2 = sub_0000000140646110(pArg3);
    void* pLocal3;
    sub_0000000143FD3A30(pLocal1, &pLocal3, &bLocal2);
    void* pLocal4 = &pArg1->n48;
    Object_143FCC7B0_1 tLocal5;
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    if (BC_VERIFIED(sub_0000000143FB90A0(&pLocal3, sub_0000000143FBC870(pLocal4, &tLocal5)), "it != m_childCategories.end()"))
    {
        Object_143FCC7B0_2* pLocal6 = (Object_143FCC7B0_2*)(&((Object_143FCC7B0_3*)sub_0000000143FD1630(&pLocal3))->n08);
        pLocal6->Slot14(pArg2, pArg3);
    }
}
