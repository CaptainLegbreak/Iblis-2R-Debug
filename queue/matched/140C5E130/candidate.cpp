// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5E130;
struct Object_140C5E130_1;
struct Object_140C5E130_2;
struct Object_140C5E130_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual char Slot8();
};
struct Object_140C5E130_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140C5E130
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
    virtual void Slot23(void*);
};

void* sub_0000000140C5DF30(void*);   // 0x0000000140C5DF30

// 0x0000000140C5E130
bool sub_0000000140C5E130(Object_140C5E130_1* pArg1, void* pArg2)
{
    Object_140C5E130* pLocal1 = (Object_140C5E130*)sub_0000000140C5DF30(pArg2);
    pLocal1->Slot23(&pArg1->n00);
    Object_140C5E130_2* pLocal2 = (Object_140C5E130_2*)sub_0000000140C5DF30(pArg2);
    return pLocal2->Slot8() == 1;
}
