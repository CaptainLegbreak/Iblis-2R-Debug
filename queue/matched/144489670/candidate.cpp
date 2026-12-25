// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144489670;
struct Object_144489670
{
    char _unk0x00[0x23A80];
    void* p23A80;                           // 0x23A80
    char _unk0x23A88[0x1318];
    unsigned char n24DA0;                   // 0x24DA0
};

void sub_000000014448C3B0(void*, void*, void*);   // 0x000000014448C3B0

// 0x0000000144489670
void sub_0000000144489670(Object_144489670* pArg1)
{
    sub_000000014448C3B0(pArg1, pArg1->p23A80, &pArg1->n24DA0);
}
