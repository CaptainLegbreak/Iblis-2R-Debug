// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6B9F0;
struct Object_142F6B9F0_1;
struct Object_142F6B9F0_2;
struct Object_142F6B9F0_3;
struct Object_142F6B9F0_3
{
    char _unk0x00[0x18];
};
struct Object_142F6B9F0_2
{
    char _unk0x00[0x10];
};
struct Object_142F6B9F0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_142F6B9F0_2 t20;                 // 0x20
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    Object_142F6B9F0_3 t68;                 // 0x68
};
struct Object_142F6B9F0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_142F6B9F0_2 t20;                 // 0x20
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    Object_142F6B9F0_3 t68;                 // 0x68
};

void* sub_0000000142F6B700(void*, void*);   // 0x0000000142F6B700

// 0x0000000142F6B9F0
void* sub_0000000142F6B9F0(Object_142F6B9F0* pArg1, Object_142F6B9F0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->t20 = pArg2->t20;
    void* pLocal1 = &pArg1->n30;
    sub_0000000142F6B700(pLocal1, &pArg2->n30);
    pArg1->t68 = pArg2->t68;
    return pArg1;
}
