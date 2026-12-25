// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D38040;
struct Object_142D38040
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0
void* sub_0000000142D35A20(void*, unsigned char);   // 0x0000000142D35A20

// 0x0000000142D38040
void* sub_0000000142D38040(Object_142D38040* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_142D38040* pLocal1 = pArg1;
    sub_0000000142D35A20(pLocal1, nArg2);
    void* pLocal2 = &pArg1->n08;
    sub_0000000142C86DF0(pLocal2, pArg3);
    return pArg1;
}
