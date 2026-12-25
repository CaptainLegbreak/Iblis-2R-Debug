// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CBF600;
struct Object_142CBF600
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void* sub_0000000142CBF5C0(void*, int);   // 0x0000000142CBF5C0

// 0x0000000142CBF600
void* sub_0000000142CBF600(Object_142CBF600* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n290;
    return sub_0000000142CBF5C0(pLocal1, nArg2);
}
