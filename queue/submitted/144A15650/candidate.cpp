// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15650;
struct Object_144A15650
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000144A1DE70(void*, void*);   // 0x0000000144A1DE70

// 0x0000000144A15650
void* sub_0000000144A15650(Object_144A15650* pArg1, void** pArg2)
{
    void* pLocal1 = &pArg1->nB0;
    return sub_0000000144A1DE70(pLocal1, *pArg2);
}
