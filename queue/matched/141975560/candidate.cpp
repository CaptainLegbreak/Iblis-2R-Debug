// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975560;
struct Object_141975560
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_00000001419782C0(void*);   // 0x00000001419782C0

// 0x0000000141975560
void sub_0000000141975560(Object_141975560* pArg1, long long* pArg2, void** pArg3)
{
    if (pArg2)
        *pArg2 = 0xA00000 - (long long)sub_00000001419782C0(&pArg1->n1A8);
    if (pArg3)
        *pArg3 = (void*)0xA00000;
}
