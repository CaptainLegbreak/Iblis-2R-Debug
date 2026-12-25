// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14502E350;
struct Object_14502E350_1;
struct Object_14502E350_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14502E350
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
};

void sub_0000000144FEE390(void*);   // 0x0000000144FEE390

// 0x000000014502E350
void sub_000000014502E350(Object_14502E350_1* pArg1)
{
    Object_14502E350* pLocal1 = (Object_14502E350*)(&pArg1->n10);
    pLocal1->Slot3(0);
    if (0)
        sub_0000000144FEE390(&pLocal1);
}
