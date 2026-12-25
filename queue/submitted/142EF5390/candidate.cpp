// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF5390;
struct Object_142EF5390_1;
struct Object_142EF5390_2;
struct Object_142EF5390_3;
struct Object_142EF5390_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_142EF5390_2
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
    virtual void Slot20(void*);
};
struct Object_142EF5390_1
{
    char _unk0x00[0x8];
    Object_142EF5390* p08;                  // 0x08
};
struct Object_142EF5390
{
    char _unk0x00[0x20];
    Object_142EF5390_2 t20;                 // 0x20
};

// 0x0000000142EF5390
void sub_0000000142EF5390(Object_142EF5390_1* pArg1, Object_142EF5390_3* pArg2)
{
    (&pArg1->p08->t20)->Slot20(pArg2->p18);
}
