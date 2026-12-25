// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145247CE0;
struct Object_145247CE0_1;
struct Object_145247CE0_1
{
    char _unk0x00[0x10];
};
struct Object_145247CE0
{
    void* p00;                              // 0x00
    Object_145247CE0_1 t08;                 // 0x08
    unsigned char n18;                      // 0x18
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0

// 0x0000000145247CE0
void* sub_0000000145247CE0(Object_145247CE0* pArg1, void* pArg2, Object_145247CE0_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    void* pLocal1 = &pArg1->n18;
    sub_0000000140C8B2D0(pLocal1, pArg4);
    return pArg1;
}
