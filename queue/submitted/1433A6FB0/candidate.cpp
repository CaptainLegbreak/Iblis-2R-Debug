// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6FB0;
struct Object_1433A6FB0_1;
struct Object_1433A6FB0_2;
struct Object_1433A6FB0_2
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
struct Object_1433A6FB0_1
{
    char _unk0x00[0x10];
    Object_1433A6FB0_2* p10;                // 0x10
    char _unk0x18[0x118];
    unsigned char n130;                     // 0x130
};
struct Object_1433A6FB0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

void sub_00000001433A0C00(void*, int, void*);   // 0x00000001433A0C00

// 0x00000001433A6FB0
void sub_00000001433A6FB0(Object_1433A6FB0_1* pArg1, Object_1433A6FB0* pArg2)
{
    Object_1433A6FB0* pLocal1 = pArg2;
    pArg1->p10->Slot25(pLocal1->p10);
    sub_00000001433A0C00(&pArg1->n130, pLocal1->n20, pLocal1->p18);
}
