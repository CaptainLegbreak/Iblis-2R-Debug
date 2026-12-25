// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A39F0;
struct Object_1433A39F0_1;
struct Object_1433A39F0_2;
struct Object_1433A39F0_3;
struct Object_1433A39F0_3
{
    char _unk0x00[0x8E0];
    void* p8E0;                             // 0x8E0
    char _unk0x8E8[0x208];
    void* pAF0;                             // 0xAF0
};
struct Object_1433A39F0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1433A39F0_1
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
    virtual void Slot11(int);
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
    virtual void Slot28(int, void*);
};
struct Object_1433A39F0
{
    char _unk0x00[0x8];
    Object_1433A39F0_3* p08;                // 0x08
    Object_1433A39F0_1* p10;                // 0x10
    char _unk0x18[0xA0];
    unsigned char nB8;                      // 0xB8
};

void sub_00000001433A0460(void*);   // 0x00000001433A0460

// 0x00000001433A39F0
void sub_00000001433A39F0(Object_1433A39F0* pArg1)
{
    pArg1->p10->Slot11(0);
    Object_1433A39F0_2 tLocal1;
    tLocal1.p00 = pArg1->p08->pAF0;
    tLocal1.p08 = pArg1->p08->p8E0;
    pArg1->p10->Slot28(2, &tLocal1);
    sub_00000001433A0460(&pArg1->nB8);
}
