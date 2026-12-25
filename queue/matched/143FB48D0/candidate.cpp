// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB48D0;
struct Object_143FB48D0_1;
struct Object_143FB48D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int);
};
struct Object_143FB48D0
{
    char _unk0x00[0x58];
    Object_143FB48D0_1* p58;                // 0x58
};

// 0x0000000143FB48D0
void sub_0000000143FB48D0(Object_143FB48D0* pArg1)
{
    if (pArg1->p58)
    {
        pArg1->p58->Slot7(0);
        pArg1->p58 = nullptr;
    }
}
