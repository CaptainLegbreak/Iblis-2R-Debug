// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145248FC0;
struct Object_145248FC0_1;
struct Object_145248FC0_2;
struct Object_145248FC0_1
{
    char _unk0x00[0x8];
};
struct Object_145248FC0_2
{
    Object_145248FC0_1 t00;                 // 0x00
};
struct Object_145248FC0
{
    Object_145248FC0_1 t00;                 // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0

// 0x0000000145248FC0
void* sub_0000000145248FC0(Object_145248FC0* pArg1, Object_145248FC0_2* pArg2, void* pArg3, void* pArg4)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p08 = pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140C8B2D0(pLocal1, pArg4);
    return pArg1;
}
