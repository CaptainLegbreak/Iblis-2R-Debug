// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D05820;
struct Object_143D05820_1;
struct Object_143D05820_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
};
struct Object_143D05820
{
    char _unk0x00[0x8];
    Object_143D05820_1 t08;                 // 0x08
};

// 0x0000000143D05820
void* sub_0000000143D05820(Object_143D05820* pArg1)
{
    void* pLocal1 = nullptr;
    pLocal1 = (&pArg1->t08)->Slot5();
    return pLocal1;
}
