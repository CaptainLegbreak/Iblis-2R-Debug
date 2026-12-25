// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B65DB0;
struct Object_142B65DB0_1;
struct sub_0000000142E707A0_Record;
struct Object_142B65DB0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x40];
    void* p88;                              // 0x88
    char _unk0x90[0x40];
    void* pD0;                              // 0xD0
    char _unk0xD8[0x40];
    void* p118;                             // 0x118
    char _unk0x120[0x40];
    void* p160;                             // 0x160
};
struct Object_142B65DB0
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
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97(void*);
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142B65DB0* p10;                  // 0x10
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142B65DB0
void sub_0000000142B65DB0(void* pArg1, Object_142B65DB0_1* pArg2)
{
    Object_142B65DB0* pLocal1 = sub_0000000142B782F0()->p10;
    if (pArg2->p40)
    {
        pLocal1->Slot97(pArg2->p40);
        pArg2->p40 = nullptr;
    }
    if (pArg2->pD0)
    {
        pLocal1->Slot97(pArg2->pD0);
        pArg2->pD0 = nullptr;
    }
    if (pArg2->p88)
    {
        pLocal1->Slot97(pArg2->p88);
        pArg2->p88 = nullptr;
    }
    if (pArg2->p118)
    {
        pLocal1->Slot97(pArg2->p118);
        pArg2->p118 = nullptr;
    }
    if (pArg2->p160)
    {
        pLocal1->Slot97(pArg2->p160);
        pArg2->p160 = nullptr;
    }
}
