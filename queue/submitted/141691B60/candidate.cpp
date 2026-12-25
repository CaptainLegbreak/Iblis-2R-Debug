// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141691B60;
struct Object_141691B60_1;
struct Object_141691B60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};
struct Object_141691B60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};

extern char g_0000000145F9E210[];   // 0x0000000145F9E210
void* sub_00000001403FBAB0(void*, void*);   // 0x00000001403FBAB0
void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void* sub_000000014086B230(void*, void*);   // 0x000000014086B230

// 0x0000000141691B60
void* sub_0000000141691B60(Object_141691B60* pArg1, Object_141691B60_1* pArg2)
{
    pArg1->p00 = g_0000000145F9E210;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001405D8670(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n68;
    sub_00000001403FBAB0(pLocal2, &pArg2->n68);
    pArg1->n180 = pArg2->n180;
    void* pLocal3 = &pArg1->n184;
    sub_000000014086B230(pLocal3, &pArg2->n184);
    return pArg1;
}
