// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101AFD0;
struct Object_14101AFD0_1;
struct Object_14101AFD0_2;
struct Object_14101AFD0_3;
struct Object_14101AFD0_3
{
    char _unk0x00[0x210];
};
struct Object_14101AFD0_1
{
    char _unk0x00[0x84];
};
struct Object_14101AFD0_2
{
    Object_14101AFD0_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x14F];
    Object_14101AFD0_3 t328;                // 0x328
    int n538;                               // 0x538
    float f53C;                             // 0x53C
};
struct Object_14101AFD0
{
    Object_14101AFD0_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x14F];
    Object_14101AFD0_3 t328;                // 0x328
    int n538;                               // 0x538
    float f53C;                             // 0x53C
};

void* sub_000000014101B150(void*, void*);   // 0x000000014101B150

// 0x000000014101AFD0
void* sub_000000014101AFD0(Object_14101AFD0* pArg1, Object_14101AFD0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n88;
    sub_000000014101B150(pLocal1, &pArg2->n88);
    void* pLocal2 = &pArg1->n1D8;
    sub_000000014101B150(pLocal2, &pArg2->n1D8);
    pArg1->t328 = pArg2->t328;
    pArg1->n538 = pArg2->n538;
    pArg1->f53C = pArg2->f53C;
    return pArg1;
}
