// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E750;
struct Object_14041E750
{
    virtual void Slot0();
    virtual void Slot1();
};

int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014041E750
int sub_000000014041E750(Object_14041E750* pArg1)
{
    pArg1->Slot1();
    return sub_0000000142A47E70(pArg1);
}
