// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525E910;
struct Object_14525E910_1;
struct Object_14525E910_2;
struct Object_14525E910_2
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
    virtual void Slot11(void*, void*);
};
struct Object_14525E910_1
{
    char _unk0x00[0x8];
    Object_14525E910* p08;                  // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14525E910
{
    char _unk0x00[0x210];
    Object_14525E910_2 t210;                // 0x210
};

// 0x000000014525E910
int sub_000000014525E910(Object_14525E910_1* pArg1)
{
    (&pArg1->p08->t210)->Slot11(pArg1->p10, pArg1->p18);
    return 0;
}
