// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371C630;
struct Object_14371C630_1;
struct Object_14371C630_2;
struct Object_14371C630_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_14371C630_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14371C630
{
    char _unk0x00[0x28];
    Object_14371C630_1* p28;                // 0x28
    Object_14371C630_2* p30;                // 0x30
};

// 0x000000014371C630
void sub_000000014371C630(Object_14371C630* pArg1)
{
    if (pArg1->p28)
    {
        pArg1->p28->Slot2();
        pArg1->p28 = nullptr;
    }
    if (pArg1->p30)
    {
        pArg1->p30->Slot4();
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
}
