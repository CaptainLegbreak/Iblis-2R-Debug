// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC5F90;
struct Object_142CC5F90
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

int sub_0000000142CBC520(int);   // 0x0000000142CBC520
void* sub_0000000142CBC5D0(void*, int);   // 0x0000000142CBC5D0

// 0x0000000142CC5F90
void* sub_0000000142CC5F90(Object_142CC5F90* pArg1, int nArg2)
{
    return sub_0000000142CBC5D0(&pArg1->n290, sub_0000000142CBC520(nArg2));
}
