// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061350;
struct Object_143061350
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014305F3B0(void*, int);   // 0x000000014305F3B0

// 0x0000000143061350
void* sub_0000000143061350(Object_143061350* pArg1, int nArg2)
{
    sub_000000014305F3B0(&pArg1->n18, nArg2);
    return pArg1;
}
