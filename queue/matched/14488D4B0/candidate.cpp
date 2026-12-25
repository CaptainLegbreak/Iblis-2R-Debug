// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488D4B0;
struct Object_14488D4B0_1;
struct Object_14488D4B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_14488D4B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};

void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488D4B0
void sub_000000014488D4B0(Object_14488D4B0* pArg1)
{
    if (pArg1->n50 == 8)
    {
        Object_14488D4B0_1* pLocal1 = (Object_14488D4B0_1*)sub_00000001448A96E0(&pArg1->n48);
        pLocal1->Slot5();
    }
}
