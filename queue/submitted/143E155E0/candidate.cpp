// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143E155E0;
struct Object_143E155E0_1;
struct Object_143E155E0_2;
struct Object_143E155E0_3;
struct Object_143E155E0_4;
struct Object_143E16A40;
struct Object_143E155E0_4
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
    virtual void Slot9(void*);
};
struct Object_143E155E0_3
{
    virtual void* Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
    virtual void* Slot3();
    virtual int Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7();
};
struct Object_143E155E0_2
{
    char _unk0x00[0x8];
};
struct Object_143E155E0_1
{
    char _unk0x00[0x8];
    Object_143E155E0_4* p08;                // 0x08
    char _unk0x10[0x8];
    Object_143E155E0_2 t18;                 // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
};
struct Object_143E155E0
{
    void* _unk0x00[2];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void sub_0000000143E16A40(Object_143E16A40*);   // 0x0000000143E16A40

// 0x0000000143E155E0
void sub_0000000143E155E0(Object_143E155E0_1* pArg1, Object_143E155E0_3* pArg2)
{
    Object_143E155E0 tLocal1;
    pArg1->t18 = *(Object_143E155E0_2*)sub_00000001403EF270(&tLocal1);
    sub_0000000143E16A40((Object_143E16A40*)(&pArg1->n20));
    pArg1->n28 = 3;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2->Slot7());
    pArg1->p48 = pArg2->Slot0();
    pArg1->p50 = pArg2->Slot1();
    pArg1->p58 = pArg2->Slot2();
    pArg1->p60 = pArg2->Slot3();
    pArg1->n68 = pArg2->Slot4();
    pArg1->p08->Slot9(pArg2);
}
