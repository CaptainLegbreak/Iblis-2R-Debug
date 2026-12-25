// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14329D4B0;
struct Object_14329D4B0_1;
struct Object_14329D4B0_2;
struct Object_14329D4B0_3;
struct Object_14329D4B0_3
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
    virtual void Slot56(void*, int, int, void*, int);
};
struct Object_14329D4B0_2
{
    char _unk0x00[0x20];
    Object_14329D4B0_3 t20;                 // 0x20
};
struct Object_14329D4B0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14329D4B0_2* p10;                // 0x10
};
struct Object_14329D4B0
{
    void* _unk0x00[2];
};

void* sub_0000000143290710(void*, void*, void*, int, int, void*, int);   // 0x0000000143290710

// 0x000000014329D4B0
void sub_000000014329D4B0(Object_14329D4B0_1* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_14329D4B0 tLocal1;
    sub_0000000143290710(pArg1->p08, &tLocal1, pArg2, nArg3, nArg4, pArg5, nArg6);
    (&pArg1->p10->t20)->Slot56(pArg2, nArg3, nArg4, pArg5, nArg6);
}
