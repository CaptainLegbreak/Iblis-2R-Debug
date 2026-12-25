// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FD340;
struct Object_1435FD340_1;
struct Object_1435FD340_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435FD340
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1435FD340_1* p18;                // 0x18
};

void sub_00000001435FC8A0(void*);   // 0x00000001435FC8A0

// 0x00000001435FD340
void sub_00000001435FD340(Object_1435FD340* pArg1)
{
    sub_00000001435FC8A0(pArg1);
    pArg1->p18->Slot4(pArg1->p00);
    pArg1->p18->Slot4(pArg1->p08);
    pArg1->p18->Slot4(pArg1->p10);
}
