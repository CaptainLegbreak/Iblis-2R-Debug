// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533240;
struct Object_143533240
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

void sub_0000000143533440(void*, int);   // 0x0000000143533440

// 0x0000000143533240
void sub_0000000143533240(Object_143533240* pArg1)
{
    if (pArg1->n24 > pArg1->n20)
        sub_0000000143533440(pArg1, pArg1->n20 << 1);
}
