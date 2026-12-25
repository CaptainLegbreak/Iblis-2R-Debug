// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CBF5C0;
struct Object_142CBF5C0
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

void* sub_0000000142CBC600(void*, int);   // 0x0000000142CBC600

// 0x0000000142CBF5C0
void* sub_0000000142CBF5C0(Object_142CBF5C0* pArg1, int nArg2)
{
    return sub_0000000142CBC600(&pArg1->n190, nArg2);
}
