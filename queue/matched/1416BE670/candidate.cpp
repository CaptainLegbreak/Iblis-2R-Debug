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

struct Object_0000000140755B80;
struct Object_1416BE670;
struct Object_1416BE670_1;
struct Object_1416BE670_2;
struct Object_1416BE670_3;
struct Object_1416C6160;
struct Widget;
struct Object_1416BE670_3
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_1416BE670_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_1416BE670_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_1416BE670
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Widget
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_00000001416BEFE0(void*, void*, void*);   // 0x00000001416BEFE0
void* sub_00000001416C4900(void*, void*);   // 0x00000001416C4900
void* sub_00000001416C6160(Object_1416C6160*);   // 0x00000001416C6160
void* sub_00000001416C61C0(void*);   // 0x00000001416C61C0
void* sub_00000001416C6F30(void*, void*);   // 0x00000001416C6F30

// 0x00000001416BE670
void sub_00000001416BE670(void* pArg1, Widget* pArg2, int nArg3)
{
    void* playerInfo = nullptr;
    if (g_000000014AAE1D71)
    {
        void* pLocal1 = sub_00000001416C61C0(sub_000000014168C990());
        playerInfo = *(void**)sub_00000001416C4900(pLocal1, (void*)(long long)nArg3);
    }
    else
    {
        void* pLocal2 = sub_00000001416C6160((Object_1416C6160*)sub_000000014168C990());
        playerInfo = pLocal2 ? *(void**)sub_00000001416C6F30(pLocal2, (void*)(long long)nArg3) : nullptr;
    }
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    if (!BC_VERIFIED(playerInfo, "playerInfo"))
        return;
    Widget* pLocal3 = FindDescendant(pArg2, (char const*)"InfoContainer");
    if (pLocal3)
        sub_00000001415B0BC0(pLocal3, 0);
    Object_1416BE670* pLocal4 = (Object_1416BE670*)sub_000000014074ADF0(pArg2, (void*)"PresenceGameIcon");
    if (pLocal4)
    {
        pLocal4->Slot9(0);
        pLocal4->Slot10(0);
    }
    void* pLocal5 = sub_000000014069D660(pArg2, (void*)"Name");
    if (pLocal5)
        sub_00000001416BEFE0(pArg1, playerInfo, pLocal5);
    Object_1416BE670_1* pLocal6 = (Object_1416BE670_1*)sub_000000014069D660(pArg2, (void*)"Location");
    if (pLocal6)
    {
        pLocal6->Slot9(0);
        pLocal6->Slot10(0);
    }
    Widget* pLocal7 = FindTile_140496060(pArg2, (char const*)"OnlineStatusImage");
    if (pLocal7)
    {
        pLocal7->Slot9(0);
        pLocal7->Slot10(0);
    }
    Object_1416BE670_2* pLocal8 = (Object_1416BE670_2*)sub_00000001406A2C30(pArg2, (void*)"AcceptInvite");
    if (pLocal8)
    {
        pLocal8->Slot9(0);
        pLocal8->Slot10(0);
    }
    Object_1416BE670_3* pLocal9 = (Object_1416BE670_3*)sub_00000001406A2C30(pArg2, (void*)"RejectInvite");
    if (pLocal9)
    {
        pLocal9->Slot9(0);
        pLocal9->Slot10(0);
    }
}
