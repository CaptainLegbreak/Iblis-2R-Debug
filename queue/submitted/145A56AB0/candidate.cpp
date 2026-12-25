// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A56AB0;
struct Object_145A56AB0_1;
struct Object_145A56AB0_2;
struct Object_145A56AB0_1
{
    char _unk0x00[0x18];
};
struct Object_145A56AB0_2
{
    Object_145A56AB0_1 t00;                 // 0x00
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};
struct Object_145A56AB0
{
    Object_145A56AB0_1 t00;                 // 0x00
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0

// 0x0000000145A56AB0
void* sub_0000000145A56AB0(Object_145A56AB0* pArg1, Object_145A56AB0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n18;
    sub_00000001408859B0(pLocal1, &pArg2->n18);
    pArg1->p40 = pArg2->p40;
    return pArg1;
}
