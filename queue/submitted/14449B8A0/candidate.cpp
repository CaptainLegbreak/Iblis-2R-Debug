// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14449B8A0;
struct Object_14449B8A0
{
    char _unk0x00[0x1B350];
    int n1B350;                             // 0x1B350
    char _unk0x1B354[0xA600];
    unsigned int n25954;                    // 0x25954
};

// 0x000000014449B8A0
void sub_000000014449B8A0(Object_14449B8A0* pArg1, long long nArg2)
{
    pArg1->n25954 = (unsigned int)(nArg2 / (long long)pArg1->n1B350);
    if (pArg1->n25954 < 64)
        pArg1->n25954 = 64;
    if (0 != 1)
        pArg1->n25954 = 0x186A0;
}
