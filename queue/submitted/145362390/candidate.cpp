// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145362390;
struct Object_145362390
{
    short an00[1];                          // 0x00
    char _unk0x02[0x22];
    int n24;                                // 0x24
};

// 0x0000000145362390
void sub_0000000145362390(Object_145362390* pArg1)
{
    if (pArg1->n24 & 8)
    {
        pArg1->an00[6] = pArg1->an00[0];
        pArg1->an00[7] = pArg1->an00[1];
        pArg1->an00[0] = 0;
        pArg1->an00[1] = 0;
    }
    pArg1->n24 = 0;
}
