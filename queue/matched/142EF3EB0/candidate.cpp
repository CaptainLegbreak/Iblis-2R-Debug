// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF3EB0;
struct Object_142EF3EB0_1;
struct sub_0000000142E707A0_Record;
struct Object_142EF3EB0_1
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
    virtual void Slot28(void*);
};
struct Object_142EF3EB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142EF3EB0_1* p10;                // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0290(void*, void*);   // 0x0000000142EC0290
void sub_0000000142EC0350(void*, void*);   // 0x0000000142EC0350

// 0x0000000142EF3EB0
void sub_0000000142EF3EB0(Object_142EF3EB0* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    void* pLocal2 = &pLocal1->n348;
    sub_0000000142EC0350(pLocal2, pArg1->p08);
    pArg1->p08 = nullptr;
    pLocal1->p10->Slot28(pArg1->p00);
    void* pLocal3 = &pLocal1->n348;
    sub_0000000142EC0290(pLocal3, pArg1->p00);
    pArg1->p00 = nullptr;
}
