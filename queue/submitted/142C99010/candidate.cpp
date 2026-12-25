// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99010;
struct Object_142C99010_1;
struct Object_142C99010_2;
struct Object_142C99010_3;
struct Object_142C99010_3
{
    char _unk0x00[0xC];
};
struct Object_142C99010_1
{
    char _unk0x00[0xC];
};
struct Object_142C99010_2
{
    Object_142C99010_1 t00;                 // 0x00
    Object_142C99010_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    unsigned char n140;                     // 0x140
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    unsigned char n143;                     // 0x143
    unsigned char n144;                     // 0x144
};
struct Object_142C99010
{
    Object_142C99010_1 t00;                 // 0x00
    Object_142C99010_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    unsigned char n140;                     // 0x140
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    unsigned char n143;                     // 0x143
    unsigned char n144;                     // 0x144
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0

// 0x0000000142C99010
void* sub_0000000142C99010(Object_142C99010* pArg1, Object_142C99010_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t0C = pArg2->t0C;
    void* pLocal1 = &pArg1->n18;
    sub_000000014052EE20(pLocal1, &pArg2->n18);
    pArg1->nD0 = pArg2->nD0;
    void* pLocal2 = &pArg1->nD8;
    sub_00000001410631F0(pLocal2, &pArg2->nD8);
    void* pLocal3 = &pArg1->nE8;
    sub_00000001405D8670(pLocal3, &pArg2->nE8);
    pArg1->n140 = pArg2->n140;
    pArg1->n141 = pArg2->n141;
    pArg1->n142 = pArg2->n142;
    pArg1->n143 = pArg2->n143;
    pArg1->n144 = pArg2->n144;
    return pArg1;
}
