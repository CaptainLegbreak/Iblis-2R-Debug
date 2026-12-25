// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328DC20;
struct Object_14328DC20_1;
struct Object_14328DC20_2;
struct Object_14328DC20_2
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
    virtual void Slot99(void*);
};
struct Object_14328DC20_1
{
    char _unk0x00[0x20];
    Object_14328DC20_2* p20;                // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x107];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x1F];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14328DC20
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001432A9F50(void*, void*);   // 0x00000001432A9F50
void* sub_00000001432AA050(void*, void*);   // 0x00000001432AA050
void* sub_00000001432B0790(void*, void*);   // 0x00000001432B0790
void* sub_00000001432B8710(void*, void*);   // 0x00000001432B8710
void* sub_00000001432BBF90(void*, void*);   // 0x00000001432BBF90

// 0x000000014328DC20
void sub_000000014328DC20(Object_14328DC20_1* pArg1, void* pArg2)
{
    Object_14328DC20 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n60);
    if (sub_00000001432B8710(&pArg1->n168, &pArg2))
    {
        sub_00000001432A9F50(&pArg1->n1A8, sub_00000001432B0790(&pArg1->n168, &pArg2));
        sub_00000001432AA050(&pArg1->n168, &pArg2);
    }
    sub_00000001432BBF90(&pArg1->n188, &pArg2);
    sub_0000000140A26BD0(&tLocal1);
    pArg1->p20->Slot99(pArg2);
}
