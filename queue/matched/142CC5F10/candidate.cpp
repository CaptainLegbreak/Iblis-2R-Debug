// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC5F10;
struct Object_142CC5F10
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

int sub_0000000142CBC520(int);   // 0x0000000142CBC520
void* sub_0000000142CBC5D0(void*, int);   // 0x0000000142CBC5D0

// 0x0000000142CC5F10
void* sub_0000000142CC5F10(Object_142CC5F10* pArg1, int nArg2)
{
    return sub_0000000142CBC5D0(&pArg1->n190, sub_0000000142CBC520(nArg2));
}
