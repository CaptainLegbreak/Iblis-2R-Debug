// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Node_141267930;
struct Jump_1412679C0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    Node_141267930* p18;                    // 0x18
};

// 0x0000000144F6D520
void set_label(Jump_1412679C0* pArg1, Node_141267930* pArg2)
{
    if (pArg1 && pArg2)
    {
        pArg1->n10 &= -3;
        pArg1->n10 |= 1;
        pArg1->p18 = pArg2;
    }
}
