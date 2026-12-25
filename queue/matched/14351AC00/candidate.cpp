// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351AC00;
struct Object_14351AC00_1;
struct Object_14351AC00_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14351AC00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351AC00
void sub_000000014351AC00(Object_14351AC00_1* pArg1)
{
    Object_14351AC00* pLocal1 = (Object_14351AC00*)sub_0000000143519730(pArg1);
    pLocal1->Slot5(pArg1->p18);
}
