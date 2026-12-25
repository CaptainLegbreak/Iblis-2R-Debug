// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A470B0;
struct Object_144A470B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000144AF68B0(void*, void*, int, void*);   // 0x0000000144AF68B0

// 0x0000000144A470B0
void sub_0000000144A470B0(Object_144A470B0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000144AF68B0(pLocal1, pArg2, nArg3, pArg4);
}
