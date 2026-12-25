// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288E70;
struct Object_143288E70_1;
struct Object_143288E70_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_143288E70
{
    char _unk0x00[0x20];
    Object_143288E70_1* p20;                // 0x20
};

// 0x0000000143288E70
void sub_0000000143288E70(Object_143288E70* pArg1)
{
    pArg1->p20->Slot5();
}
