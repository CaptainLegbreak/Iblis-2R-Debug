// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371BFF0;
struct Object_14371BFF0_1;
struct Object_14371BFF0_2;
struct Object_14371BFF0_2
{
    virtual int Slot0(void*, void*);
};
struct Object_14371BFF0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_14371BFF0_2* p28;                // 0x28
};
struct Object_14371BFF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4(int);
};

extern char g_0000000148415448[];   // 0x0000000148415448

// 0x000000014371BFF0
void sub_000000014371BFF0(Object_14371BFF0_1* pArg1)
{
    Object_14371BFF0* pLocal1 = nullptr;
    if (pArg1->n1C == -1)
        return;
    if (pArg1->p28 && pArg1->p28->Slot0(g_0000000148415448, &pLocal1) >= 0)
    {
        if (pLocal1->Slot4(pArg1->n1C) == 0x80040200)
            pArg1->Slot2();
        pLocal1->Slot2();
    }
    pArg1->n1C = -1;
}
