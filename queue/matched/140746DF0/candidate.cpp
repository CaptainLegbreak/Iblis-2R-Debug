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

struct Object_140746DF0;
struct Object_140746DF0_1;
struct Object_140746DF0_2;
struct Object_140746DF0_3;
struct Object_140746DF0_3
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140746DF0_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140746DF0_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140746DF0
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
bool sub_0000000140749510();   // 0x0000000140749510

// 0x0000000140746DF0
void sub_0000000140746DF0(Object_140746DF0* pArg1)
{
    if (!pArg1->p2A0)
        return;
    void* pLocal1 = pArg1->p2A0;
    Object_140746DF0_1* pLocal2 = (Object_140746DF0_1*)sub_000000014072BAE0(pLocal1, (void*)"horadriccube_grid");
    void* pLocal3 = pArg1->p2A0;
    Object_140746DF0_2* pLocal4 = (Object_140746DF0_2*)sub_0000000140699470(pLocal3, (void*)"convert");
    void* pLocal5 = pArg1->p2A0;
    Object_140746DF0_3* pLocal6 = (Object_140746DF0_3*)sub_0000000140366710(pLocal5, (void*)"horadriccube_cover");
    if (!
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal2, "gridWidget") || !
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal4, "transmuteButton") || !
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal6, "cubeCover"))
        return;
    bool bLocal7 = sub_0000000140749510();
    pLocal2->Slot9(bLocal7);
    pLocal2->Slot10(bLocal7);
    pLocal4->Slot9(bLocal7);
    pLocal4->Slot10(bLocal7);
    pLocal6->Slot9(!bLocal7 ? true : false);
    pLocal6->Slot10(!bLocal7 ? true : false);
}
