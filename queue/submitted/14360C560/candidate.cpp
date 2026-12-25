// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360C560;
struct Object_14360C560_1;
struct Object_14360C560_2;
struct Object_14360C560_3;
struct Object_14360C560_3
{
    char _unk0x00[0x8];
};
struct Object_14360C560_1
{
    char _unk0x00[0x8];
};
struct Object_14360C560_2
{
    Object_14360C560_1 t00;                 // 0x00
    Object_14360C560_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_14360C560
{
    Object_14360C560_1 t00;                 // 0x00
    Object_14360C560_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000143601960(void*, void*);   // 0x0000000143601960

// 0x000000014360C560
void* sub_000000014360C560(Object_14360C560* pArg1, Object_14360C560_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143601960(pLocal1, &pArg2->n10);
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    return pArg1;
}
