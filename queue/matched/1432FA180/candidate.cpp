// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FA180;
struct Object_1432FA180_1;
struct Object_1432FA180_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432FA180
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    Object_1432FA180_1* p30;                // 0x30
};

void sub_000000014332ACC0(void*);   // 0x000000014332ACC0

// 0x00000001432FA180
void sub_00000001432FA180(Object_1432FA180* pArg1)
{
    sub_000000014332ACC0(pArg1);
    if (pArg1->p30)
    {
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
    pArg1->p28 = nullptr;
}
