// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143296E20;
struct Object_143296E20_1;
struct Object_143296E20_2;
struct Object_143296E20_2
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
    virtual void Slot111(int, int, int, int, void*);
};
struct Object_143296E20_1
{
    char _unk0x00[0x20];
    Object_143296E20_2 t20;                 // 0x20
};
struct Object_143296E20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_143296E20_1* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    void* p30;                              // 0x30
};

void sub_0000000143290940(void*, int, void*);   // 0x0000000143290940
void sub_000000014329A230(void*, unsigned char, int, void*, unsigned char);   // 0x000000014329A230

// 0x0000000143296E20
void sub_0000000143296E20(Object_143296E20* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    if (pArg1->n18 >= 2)
    {
        sub_000000014329A230((char*)pArg1 - 32, 0, nArg2, pArg1->p30, 1);
        sub_0000000143290940(pArg1->p08, nArg5, pArg6);
    }
    (&pArg1->p10->t20)->Slot111(nArg2, nArg3, nArg4, nArg5, pArg6);
}
