// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304A4E0;
struct Object_14304A4E0_1;
struct Object_14304A4E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14304A4E0
{
    Object_14304A4E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

// 0x000000014304A4E0
void* sub_000000014304A4E0(Object_14304A4E0* pArg1, Object_14304A4E0_1* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = &pArg1->p00->n20;
    return pArg1;
}
