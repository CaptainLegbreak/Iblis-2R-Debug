// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140740FA0;
struct Object_140740FA0_1;
struct Object_140740FA0_1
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
    virtual void Slot10(int);
};
struct Object_140740FA0
{
    char _unk0x00[0xBF0];
    Object_140740FA0_1* pBF0;               // 0xBF0
};

void* sub_0000000140741A80(void*, int);   // 0x0000000140741A80
void sub_0000000140741AD0(void*, int, int);   // 0x0000000140741AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140740FA0
void sub_0000000140740FA0(Object_140740FA0* pArg1)
{
    if (pArg1->pBF0)
        pArg1->pBF0->Slot10(0);
    sub_0000000140741A80(pArg1, 8);
    sub_0000000140741AD0(pArg1, 0, 1);
}
