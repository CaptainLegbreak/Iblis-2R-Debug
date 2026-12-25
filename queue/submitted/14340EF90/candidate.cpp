// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340EF90;
struct Object_14340EF90
{
    unsigned short* p00;                    // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

extern unsigned short* g_00000001481D31A8;   // 0x00000001481D31A8

// 0x000000014340EF90
void* sub_000000014340EF90(Object_14340EF90* pArg1)
{
    pArg1->p00 = g_00000001481D31A8;
    pArg1->n08 = pArg1->p00[0];
    pArg1->n0C = pArg1->p00[1];
    pArg1->n10 = pArg1->p00[2];
    pArg1->n14 = 0;
    pArg1->n18 = pArg1->n10;
    pArg1->p00 = &pArg1->p00[pArg1->n0C];
    return pArg1;
}
