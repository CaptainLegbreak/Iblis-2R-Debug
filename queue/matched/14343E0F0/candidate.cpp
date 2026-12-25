// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343E0F0;
struct Object_14343E0F0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_0000000143427990(void*, int);   // 0x0000000143427990

// 0x000000014343E0F0
void* sub_000000014343E0F0(Object_14343E0F0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p40;
    return sub_0000000143427990(pLocal1, nArg2);
}
