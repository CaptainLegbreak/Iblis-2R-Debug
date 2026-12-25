// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141602530;
struct Object_141602530
{
    char _unk0x00[0x55C];
    int n55C;                               // 0x55C
    char _unk0x560[0x38];
    void* p598;                             // 0x598
};

// 0x0000000141602530
void sub_0000000141602530(Object_141602530* pArg1, int nArg2, void* pArg3)
{
    pArg1->n55C = nArg2;
    pArg1->p598 = pArg3;
}
