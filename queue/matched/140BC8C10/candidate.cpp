// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC8C10;
struct Object_140BC8C10_1;
struct Object_140BC8C10_2;
struct Object_140BC8C10_3;
struct Object_140BC8C10_3
{
    char _unk0x00[0x8];
};
struct Object_140BC8C10_1
{
    char _unk0x00[0x8];
};
struct Object_140BC8C10_2
{
    Object_140BC8C10_1 t00;                 // 0x00
    Object_140BC8C10_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC8C10
{
    Object_140BC8C10_1 t00;                 // 0x00
    Object_140BC8C10_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* sub_0000000140BC8A80(void*, void*);   // 0x0000000140BC8A80

// 0x0000000140BC8C10
void* sub_0000000140BC8C10(Object_140BC8C10* pArg1, Object_140BC8C10_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    Inner_1404B0A80(&pArg1->n10, &pArg2->n10);
    sub_0000000140BC8A80(&pArg1->n68, &pArg2->n68);
    pArg1->n98 = pArg2->n98;
    pArg1->n9C = pArg2->n9C;
    return pArg1;
}
