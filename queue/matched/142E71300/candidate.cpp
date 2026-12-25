// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D6B0;
struct Object_142E70D60;
struct Object_142E70D60_1;
struct Object_142E71300;
struct Object_142E71300_1;
struct Object_142E71300_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_142E71300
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
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual bool Slot100(void*);
    virtual void Slot101(void*, void*, void*);
};
struct Object_14101D6B0
{
    void* _unk0x00[7];
};
struct Object_142E70D60_1
{
    char _unk0x00[0x10];
    Object_142E71300* p10;                  // 0x10
    Object_142E71300_1* p18;                // 0x18
    char _unk0x20[0x40];
    void* p60;                              // 0x60
};

void* sub_000000014101D6B0(Object_14101D6B0*);   // 0x000000014101D6B0
void sub_0000000142E70D60(Object_142E70D60_1*, Object_142E70D60*);   // 0x0000000142E70D60
void sub_00000001436EE3A0(void*);   // 0x00000001436EE3A0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000142E71300
void sub_0000000142E71300(Object_142E70D60_1* pArg1)
{
    bool bLocal1 = pArg1->p10->Slot100(pArg1->p60);
    if (Byte(bLocal1) == Byte(2))
    {
        void* pLocal2;
        pArg1->p18->Slot6(&pLocal2);
        sub_00000001436EE3A0(sub_00000001436F0730());
        Object_14101D6B0 tLocal3;
        sub_000000014101D6B0(&tLocal3);
        sub_0000000142E70D60(pArg1, (Object_142E70D60*)(&tLocal3));
        void* pLocal4;
        pArg1->p10->Slot101(&pLocal4, pArg1->p60, &tLocal3);
    }
}
