// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433967F0;
struct Object_1433967F0_1;
struct Object_1433967F0_2;
struct Object_1433967F0_3;
struct Object_1433967F0_4;
struct Object_1433967F0_4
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
    virtual void Slot73(void*, int, void*);
};
struct Object_1433967F0_3
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x20];
    Object_1433967F0_4* p60;                // 0x60
};
struct Object_1433967F0_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1433967F0_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_1433967F0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433967F0
void sub_00000001433967F0(Object_1433967F0_3* pArg1, Object_1433967F0* pArg2, int nArg3, Object_1433967F0_1* pArg4, int nArg5)
{
    Object_1433967F0* pLocal1 = pArg2;
    Object_1433967F0_1* pLocal2 = pArg4;
    Object_1433967F0_2 tLocal3;
    tLocal3.n00 = (unsigned long long)(unsigned int)nArg5 + pLocal2->n18;
    tLocal3.n08 = 0;
    long long nLocal4 = (unsigned long long)(unsigned int)nArg3 + pLocal1->n18;
    pArg1->p60->Slot73(&tLocal3, 1, &nLocal4);
    sub_0000000143365E10(pArg1->p38, pLocal1->p68);
    sub_0000000143365E10(pArg1->p38, pLocal2->p68);
}
