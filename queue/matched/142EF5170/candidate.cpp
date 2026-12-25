// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF5170;
struct Object_142EF5170_1;
struct Object_142EF5170_2;
struct Object_142EF5170_2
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
    virtual void Slot18(void*, void*);
};
struct Object_142EF5170_1
{
    char _unk0x00[0x8];
    Object_142EF5170* p08;                  // 0x08
};
struct Object_142EF5170
{
    char _unk0x00[0x20];
    Object_142EF5170_2 t20;                 // 0x20
};

// 0x0000000142EF5170
void sub_0000000142EF5170(Object_142EF5170_1* pArg1, void* pArg2, void* pArg3)
{
    (&pArg1->p08->t20)->Slot18(pArg2, pArg3);
}
