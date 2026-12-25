// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A47050;
struct Object_144A47050
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000144AF66F0(void*, void*, void*, int, void*);   // 0x0000000144AF66F0

// 0x0000000144A47050
void sub_0000000144A47050(Object_144A47050* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000144AF66F0(pLocal1, pArg2, pArg3, nArg5, pArg4);
}
