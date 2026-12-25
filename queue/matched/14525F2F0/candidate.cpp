// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525F2F0;
struct Object_14525F2F0_1;
struct Object_14525F2F0_2;
struct Object_14525F2F0_2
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(void*, void*, void*);
};
struct Object_14525F2F0_1
{
    char _unk0x00[0x8];
    Object_14525F2F0* p08;                  // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_14525F2F0
{
    char _unk0x00[0x210];
    Object_14525F2F0_2 t210;                // 0x210
};

// 0x000000014525F2F0
int sub_000000014525F2F0(Object_14525F2F0_1* pArg1, void* pArg2, void* pArg3)
{
    (&pArg1->p08->t210)->Slot13(pArg1->p18, pArg2, pArg3);
    return 0;
}
