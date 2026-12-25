// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371BF10;
struct Object_14371BF10_1;
struct Object_14371BF10_2;
struct Object_14371BF10_2
{
    virtual int Slot0(void*, void*);
};
struct Object_14371BF10_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_14371BF10_2* p28;                // 0x28
};
struct Object_14371BF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(void*, void*, void*);
};

extern char g_0000000148415448[];   // 0x0000000148415448
extern char g_0000000148415508[];   // 0x0000000148415508

// 0x000000014371BF10
unsigned char sub_000000014371BF10(Object_14371BF10_1* pArg1)
{
    Object_14371BF10* pLocal1 = nullptr;
    if (pArg1->p28->Slot0(g_0000000148415448, &pLocal1) < 0)
    {
        if (pLocal1)
            pLocal1->Slot2();
        return 0;
    }
    if (pLocal1->Slot3(g_0000000148415508, pArg1, &pArg1->n1C) < 0)
    {
        pArg1->n1C = -1;
        pLocal1->Slot2();
        return 0;
    }
    pLocal1->Slot2();
    return 1;
}
