// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035C5D0;
struct Object_14035C5D0_1;
struct Object_14035C5D0_2;
struct Object_14035C5D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14035C5D0_1
{
    virtual void Slot0(int);
};
struct Object_14035C5D0
{
    Object_14035C5D0_2* p00;                // 0x00
    Object_14035C5D0_1* p08;                // 0x08
};

bool sub_000000014035E550(void*);   // 0x000000014035E550
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014035C5D0
void sub_000000014035C5D0(Object_14035C5D0* pArg1)
{
    if (pArg1->p08)
    {
        pArg1->p08->Slot0(0);
        if (!sub_000000014035E550(pArg1))
            pArg1->p00->Slot4(pArg1->p08);
        pArg1->p08 = nullptr;
    }
}
