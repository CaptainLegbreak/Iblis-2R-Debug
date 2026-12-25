// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453774E0;
struct Object_1453774E0_1;
struct Object_1453774E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(int);
};
struct Object_1453774E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1453774E0_1* p10;                // 0x10
};

extern char g_000000014940ABD0[];   // 0x000000014940ABD0

// 0x00000001453774E0
void sub_00000001453774E0(Object_1453774E0* pArg1)
{
    pArg1->p00 = g_000000014940ABD0;
    pArg1->p10->Slot8(pArg1->n08);
}
