// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061310;
struct Object_143061310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014305F3B0(void*, int);   // 0x000000014305F3B0

// 0x0000000143061310
void* sub_0000000143061310(Object_143061310* pArg1, int nArg2)
{
    sub_000000014305F3B0(&pArg1->n20, nArg2);
    return pArg1;
}
