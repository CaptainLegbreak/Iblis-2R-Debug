// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143506370;
struct Object_143506370_1;
struct Object_143506370_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_143506370
{
    char _unk0x00[0x88];
    Object_143506370_1* p88;                // 0x88
};

// 0x0000000143506370
void sub_0000000143506370(Object_143506370* pArg1)
{
    pArg1->p88->Slot6();
}
