// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299E5F0;
struct Object_14299E5F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void sub_00000001429B3990(float, float);   // 0x00000001429B3990

// 0x000000014299E5F0
void sub_000000014299E5F0(Object_14299E5F0* pArg1)
{
    if (pArg1->n08 < 0)
        return;
    if (pArg1->n08 < 0x7FFFFFFF)
        sub_00000001429B3990(pArg1->f14 + (float)pArg1->n08 * pArg1->f10, pArg1->f10);
    pArg1->n08 = -1;
    pArg1->n0C = 3;
}
