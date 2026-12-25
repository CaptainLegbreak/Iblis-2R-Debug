// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FCBB90;
struct Object_144FCBB90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0

// 0x0000000144FCBB90
void* sub_0000000144FCBB90(Object_144FCBB90* pArg1, void** pArg2)
{
    void* pLocal1 = &pArg1->n10;
    return sub_0000000140C5DEA0(pLocal1, *pArg2);
}
