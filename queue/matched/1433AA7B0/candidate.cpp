// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA7B0;
struct Object_1433AA7B0_1;
struct Object_1433AA7B0_2;
struct Object_1433AA7B0_2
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
    virtual void Slot20(int);
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25(void*);
};
struct Object_1433AA7B0_1
{
    char _unk0x00[0x30];
    Object_1433AA7B0_2* p30;                // 0x30
    char _unk0x38[0xC0];
    unsigned char nF8;                      // 0xF8
};
struct Object_1433AA7B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

void sub_00000001433A0BA0(void*, int, void*);   // 0x00000001433A0BA0

// 0x00000001433AA7B0
void sub_00000001433AA7B0(Object_1433AA7B0_1* pArg1, Object_1433AA7B0* pArg2)
{
    Object_1433AA7B0* pLocal1 = pArg2;
    pArg1->p30->Slot25(pLocal1->p10);
    pArg1->p30->Slot20(pLocal1->n18);
    sub_00000001433A0BA0(&pArg1->nF8, pLocal1->n28, pLocal1->p20);
}
