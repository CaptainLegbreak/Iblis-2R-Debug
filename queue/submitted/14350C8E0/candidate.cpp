// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C8E0;
struct Object_14350C8E0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char* p10;                     // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
};

// 0x000000014350C8E0
void sub_000000014350C8E0(Object_14350C8E0* pArg1)
{
    while (pArg1->n1C != 0)
    {
        if (pArg1->n08 != 0)
        {
            *pArg1->p10 = (unsigned char)pArg1->n18;
            ++pArg1->p10;
            --pArg1->n08;
        }
        pArg1->n18 >>= 8;
        pArg1->n1C -= pArg1->n1C > 8 ? 8 : pArg1->n1C;
    }
}
