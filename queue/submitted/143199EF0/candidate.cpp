// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Object1409270B0Strc;
struct Object_14101DA30;
struct Object_143199EF0;
struct Object_143199EF0_1;
struct sub_0000000142E707A0_Record;
struct Object_143199EF0_1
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
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void Slot118();
    virtual void* Slot119(void*, void*, void*);
};
struct Object_143199EF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101DA30
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
    int n08;                                // 0x08
    int _unk0x0C;
    D2Object1409270B0Strc* p10;             // 0x10
};
struct D2Object1409270B0Strc
{
    int n0;                                 // 0x00
    unsigned char b4;                       // 0x04
    char _unk0x05;
    short _unk0x06;
    int n8;                                 // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int _unk0x1C;
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_143199EF0_1* p10;                // 0x10
};

void* sub_000000014101DA30(Object_14101DA30*);   // 0x000000014101DA30
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
D2Object1409270B0Strc* sub_0000000143111FC0(D2Object1409270B0Strc*);   // 0x0000000143111FC0

// 0x0000000143199EF0
void* sub_0000000143199EF0(Object_143199EF0* pArg1, unsigned char nArg2, int nArg3, void* pArg4, int nArg5, unsigned char nArg6)
{
    if (!pArg1->p10)
    {
        D2Object1409270B0Strc tLocal1;
        sub_0000000143111FC0(&tLocal1);
        tLocal1.b4 = nArg2;
        tLocal1.n0 = nArg3;
        tLocal1.n8 = 0;
        tLocal1.p10 = pArg4;
        tLocal1.n18 = nArg5;
        Object_14101DA30 tLocal2;
        sub_000000014101DA30(&tLocal2);
        tLocal2.n04 = nArg6;
        tLocal2.n08 = 1;
        tLocal2.p10 = &tLocal1;
        tLocal2.n00 = 16;
        Object_143199EF0_1* pLocal3 = sub_0000000142B782F0()->p10;
        void* pLocal4;
        if (!sub_000000014101F7F0((unsigned char*)pLocal3->Slot119(&pLocal4, &tLocal2, &pArg1->p10)))
            pArg1->p10 = nullptr;
    }
    return pArg1->p10;
}
