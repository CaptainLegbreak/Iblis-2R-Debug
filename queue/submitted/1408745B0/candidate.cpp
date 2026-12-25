// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408745B0;
struct Object_1408745B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140873FA0(void*, void*, void*);   // 0x0000000140873FA0

// 0x00000001408745B0
void* sub_00000001408745B0(Object_1408745B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    return sub_0000000140873FA0(pLocal1, pArg1->p08, pArg2);
}
