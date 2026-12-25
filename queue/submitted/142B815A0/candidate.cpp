// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B815A0;
struct Object_142B815A0_1;
struct Object_142B815A0_2;
struct Object_142B815A0_3;
struct Object_142B815A0_4;
struct Object_142B815A0_5;
struct Object_142B815A0_5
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
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void* Slot73(void*, void*, void*);
};
struct Object_142B815A0_4
{
    void* _unk0x00[2];
};
struct Object_142B815A0_3
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_142B815A0_2
{
    char _unk0x00[0x2E40];
    Object_142B815A0_1* p2E40;              // 0x2E40
};
struct Object_142B815A0_1
{
    char _unk0x00[0x10];
    Object_142B815A0_5* p10;                // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                     // 0x348
};
struct Object_142B815A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000142EC0310(void*, void*);   // 0x0000000142EC0310

// 0x0000000142B815A0
void sub_0000000142B815A0(Object_142B815A0_2* pArg1, Object_142B815A0* pArg2, Object_142B815A0_3* pArg3)
{
    if (pArg2->p18)
    {
        void* pLocal1 = &pArg1->p2E40->n348;
        sub_0000000142EC0310(pLocal1, pArg2->p18);
        pArg2->p18 = nullptr;
    }
    pArg2->p08 = pArg3->p40;
    Object_142B815A0_4 tLocal2;
#line 3534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0((unsigned char*)pArg1->p2E40->p10->Slot73(&tLocal2, &pArg2->n00, &pArg2->p18)) || 0, "false");
}
