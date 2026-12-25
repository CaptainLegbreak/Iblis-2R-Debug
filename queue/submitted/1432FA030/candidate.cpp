// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432FA030;
struct Object_1432FA030_1;
struct Object_1432FA030_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432FA030
{
    char _unk0x00[0x30];
    Object_1432FA030_1* p30;                // 0x30
};

void sub_000000014332AD30(void*);   // 0x000000014332AD30

// 0x00000001432FA030
void sub_00000001432FA030(Object_1432FA030* pArg1)
{
    sub_000000014332AD30(pArg1);
    if (pArg1->p30)
    {
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
}
