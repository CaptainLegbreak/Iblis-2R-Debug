// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A48770;
struct Object_142A48770
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000142A48770
void sub_0000000142A48770(Object_142A48770* pArg1)
{
    pArg1->n0C = pArg1->Slot3();
}
