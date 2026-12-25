// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC8910;
struct Object_140BC8910_1;
struct Object_140BC8910_2;
struct Object_140BC8910_3;
struct Object_140BC8910_3
{
    char _unk0x00[0x8];
};
struct Object_140BC8910_1
{
    char _unk0x00[0x8];
};
struct Object_140BC8910_2
{
    Object_140BC8910_1 t00;                 // 0x00
    Object_140BC8910_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC8910
{
    Object_140BC8910_1 t00;                 // 0x00
    Object_140BC8910_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000140BC8860(void*, void*);   // 0x0000000140BC8860

// 0x0000000140BC8910
void* sub_0000000140BC8910(Object_140BC8910* pArg1, Object_140BC8910_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001405D8620(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n68;
    sub_0000000140BC8860(pLocal2, &pArg2->n68);
    pArg1->n98 = pArg2->n98;
    pArg1->n9C = pArg2->n9C;
    return pArg1;
}
