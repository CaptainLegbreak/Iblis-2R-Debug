// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC6030;
struct Object_142CC6030
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142CBC630(void*, int);   // 0x0000000142CBC630

// 0x0000000142CC6030
void* sub_0000000142CC6030(Object_142CC6030* pArg1, int nArg2)
{
    sub_0000000142CBC630(&pArg1->n58, nArg2);
    return pArg1;
}
