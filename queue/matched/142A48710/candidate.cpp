// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A48710;
struct Object_142A48710
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A48710
bool sub_0000000142A48710(Object_142A48710* pArg1)
{
    return sub_0000000142A47E70(pArg1) != pArg1->Slot3();
}
