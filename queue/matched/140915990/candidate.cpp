// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140915990;
struct Object_140915990
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

// 0x0000000140915990
void sub_0000000140915990(Object_140915990* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_140915990* pLocal1 = pArg1;
    pLocal1->p88 = pArg2;
}
