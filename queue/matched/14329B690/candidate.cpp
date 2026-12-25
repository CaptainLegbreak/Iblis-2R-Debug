// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14329B690;
struct Object_14329B690_1;
struct Object_14329B690_2;
struct Object_14329B690_2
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
    virtual void Slot19(void*);
};
struct Object_14329B690_1
{
    char _unk0x00[0x20];
    Object_14329B690_2 t20;                 // 0x20
};
struct Object_14329B690
{
    char _unk0x00[0x10];
    Object_14329B690_1* p10;                // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};

// 0x000000014329B690
void sub_000000014329B690(Object_14329B690* pArg1, void* pArg2)
{
    (&pArg1->p10->t20)->Slot19(pArg2);
    pArg1->p28 = pArg2;
}
