// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D0B40;
struct Object_1430D0B40_1;
struct Object_1430D0B40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_1430D0B40
{
    char _unk0x00[0x130];
    Object_1430D0B40_1* p130;               // 0x130
};

// 0x00000001430D0B40
void sub_00000001430D0B40(Object_1430D0B40* pArg1, void* pArg2)
{
    pArg1->p130->Slot5();
}
