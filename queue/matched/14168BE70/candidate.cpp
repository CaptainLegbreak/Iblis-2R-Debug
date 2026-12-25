// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168BE70;
struct Object_14168BE70
{
    char _unk0x00[0x55C];
    int n55C;                               // 0x55C
    char _unk0x560[0x40];
    void* p5A0;                             // 0x5A0
};

// 0x000000014168BE70
void sub_000000014168BE70(Object_14168BE70* pArg1, int nArg2, void* pArg3)
{
    pArg1->n55C = nArg2;
    pArg1->p5A0 = pArg3;
}
