// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CBF640;
struct Object_142CBF640
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void* sub_0000000142CBC600(void*, int);   // 0x0000000142CBC600

// 0x0000000142CBF640
void* sub_0000000142CBF640(Object_142CBF640* pArg1, int nArg2)
{
    return sub_0000000142CBC600(&pArg1->n290, nArg2);
}
