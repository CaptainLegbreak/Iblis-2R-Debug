// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304A460;
struct Object_14304A460_1;
struct Object_14304A460_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14304A460
{
    Object_14304A460_1* p00;                // 0x00
    void* p08;                              // 0x08
};

// 0x000000014304A460
void* sub_000000014304A460(Object_14304A460* pArg1, Object_14304A460_1* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = &pArg1->p00->n08;
    return pArg1;
}
