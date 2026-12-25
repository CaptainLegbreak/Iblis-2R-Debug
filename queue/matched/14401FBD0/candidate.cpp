// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14401FBD0;
struct Object_14401FBD0_1;
struct Object_14401FBD0_2;
struct Object_14401FBD0_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_14401FBD0_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_14401FBD0
{
    char _unk0x00[0x170];
    Object_14401FBD0_1* p170;               // 0x170
    Object_14401FBD0_2* p178;               // 0x178
    char _unk0x180[0x318];
    void* p498;                             // 0x498
};

// 0x000000014401FBD0
void sub_000000014401FBD0(Object_14401FBD0* pArg1)
{
    if (pArg1->p170)
    {
        pArg1->p170->Slot9(0);
        pArg1->p170->Slot10(0);
    }
    if (pArg1->p178)
    {
        pArg1->p178->Slot9(0);
        pArg1->p178->Slot10(0);
    }
    pArg1->p498 = nullptr;
}
