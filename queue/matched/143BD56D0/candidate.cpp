// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BD56D0;
struct Object_143BD56D0
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};

void sub_0000000143BD5590(void*);   // 0x0000000143BD5590

// 0x0000000143BD56D0
void sub_0000000143BD56D0(Object_143BD56D0* pArg1, int nArg2)
{
    sub_0000000143BD5590(pArg1);
    pArg1->n84 = nArg2;
}
