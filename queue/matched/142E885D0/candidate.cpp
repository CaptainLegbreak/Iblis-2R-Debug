// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E885D0;
struct Object_142E885D0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int sub_0000000142CBC520(int);   // 0x0000000142CBC520
void* sub_0000000142CBC5D0(int*, int);   // 0x0000000142CBC5D0

// 0x0000000142E885D0
void* sub_0000000142E885D0(Object_142E885D0* pArg1, int nArg2)
{
    return sub_0000000142CBC5D0((int*)(&pArg1->n24), sub_0000000142CBC520(nArg2));
}
