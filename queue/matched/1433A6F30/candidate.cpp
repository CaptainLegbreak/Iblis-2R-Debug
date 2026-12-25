// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6F30;
struct Object_1433A6F30_1;
struct Object_1433A6F30_2;
struct Object_1433A6F30_2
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
    virtual void Slot25(void*);
};
struct Object_1433A6F30_1
{
    char _unk0x00[0x30];
    Object_1433A6F30_2* p30;                // 0x30
    char _unk0x38[0x138];
    unsigned char n170;                     // 0x170
};
struct Object_1433A6F30
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

void sub_00000001433A0B40(void*, int, void*);   // 0x00000001433A0B40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433A6F30
void sub_00000001433A6F30(Object_1433A6F30_1* pArg1, Object_1433A6F30* pArg2)
{
    Object_1433A6F30* pLocal1 = pArg2;
    pArg1->p30->Slot25(pLocal1->p10);
    sub_00000001433A0B40(&pArg1->n170, pLocal1->n20, pLocal1->p18);
}
