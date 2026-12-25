// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304A520;
struct Object_14304A520_1;
struct Object_14304A520_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14304A520
{
    Object_14304A520_1* p00;                // 0x00
    void* p08;                              // 0x08
};

// 0x000000014304A520
void* sub_000000014304A520(Object_14304A520* pArg1, Object_14304A520_1* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = &pArg1->p00->n30;
    return pArg1;
}
