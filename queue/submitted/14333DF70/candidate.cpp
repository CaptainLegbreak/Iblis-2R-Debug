// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333DF70;
struct Object_14333DF70_1;
struct Object_14333DF70_2;
struct Object_14333DF70_3;
struct Object_14333DF70_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};
struct Object_14333DF70_2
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
struct Object_14333DF70_1
{
    char _unk0x00[0x80];
    Object_14333DF70_2* p80;                // 0x80
};
struct Object_14333DF70
{
    char _unk0x00[0x68];
    Object_14333DF70_1* p68;                // 0x68
    char _unk0x70[0xA8];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
};

void sub_000000014331BC40(void*, void*);   // 0x000000014331BC40
void sub_000000014331BC70(void*, void*);   // 0x000000014331BC70
void sub_00000001433502B0(void*);   // 0x00000001433502B0
void sub_0000000143350310(void*);   // 0x0000000143350310

// 0x000000014333DF70
void sub_000000014333DF70(Object_14333DF70* pArg1, Object_14333DF70_3* pArg2)
{
    pArg1->p68->p80->Slot28(pArg2->p10);
    sub_000000014331BC40(&pArg1->n118, &pArg2->n20);
    sub_000000014331BC70(&pArg1->n130, &pArg2->n38);
    sub_00000001433502B0(&pArg1->n118);
    sub_0000000143350310(&pArg1->n130);
}
