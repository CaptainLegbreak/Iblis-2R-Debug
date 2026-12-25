// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436479C0;
struct Object_1436479C0_1;
struct Object_1436479C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1436479C0
{
    Object_1436479C0_1** p00;               // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x37];
    unsigned char n88;                      // 0x88
};

void sub_000000014364DC30(void*);   // 0x000000014364DC30
void sub_0000000143660E30(void*);   // 0x0000000143660E30
void sub_00000001437ADDA0(void*);   // 0x00000001437ADDA0

// 0x00000001436479C0
void sub_00000001436479C0(Object_1436479C0* pArg1)
{
    if (pArg1->p28)
    {
        (*pArg1->p00)->Slot4(pArg1->p28);
        pArg1->p28 = nullptr;
        pArg1->p30 = nullptr;
        pArg1->p38 = nullptr;
    }
    sub_00000001437ADDA0(&pArg1->n88);
    sub_000000014364DC30(&pArg1->n50);
    sub_0000000143660E30(&pArg1->n18);
}
