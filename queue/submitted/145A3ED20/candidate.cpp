// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A3ED20;
struct Object_145A3ED20
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

// 0x0000000145A3ED20
int sub_0000000145A3ED20(Object_145A3ED20* pArg1)
{
    if (!(pArg1->n00 & 3))
        return 0;
    if ((unsigned int)(pArg1->n14 & 0xFFFF) / 100 == 1 || (pArg1->n14 & 0xFFFF) == 204 || (pArg1->n14 & 0xFFFF) == 304 || pArg1->n00 >> 2 & 0xFF & 0x40)
        return 0;
    if (pArg1->n00 >> 2 & 0xFF & 1 || pArg1->p08 != (void*)-1)
        return 0;
    return 1;
}
