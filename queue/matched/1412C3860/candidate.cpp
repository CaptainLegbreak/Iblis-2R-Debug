// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C3860;
struct Object_1412C3860_1;
struct Object_1412C3860_2;
struct Object_1412C3860_3;
struct Object_1412C3860_4;
struct Object_1412C3860_5;
struct Object_1412C3860_5
{
    char _unk0x00[0x6];
};
struct Object_1412C3860_4
{
    char _unk0x00[0x14];
};
struct Object_1412C3860_3
{
    char _unk0x00[0xC];
};
struct Object_1412C3860_1
{
    char _unk0x00[0xC];
};
struct Object_1412C3860_2
{
    Object_1412C3860_1 t00;                 // 0x00
    Object_1412C3860_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    Object_1412C3860_4 t140;                // 0x140
    Object_1412C3860_5 t154;                // 0x154
};
struct Object_1412C3860
{
    Object_1412C3860_1 t00;                 // 0x00
    Object_1412C3860_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    Object_1412C3860_4 t140;                // 0x140
    Object_1412C3860_5 t154;                // 0x154
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000141063140(void*, void*);   // 0x0000000141063140

// 0x00000001412C3860
void* sub_00000001412C3860(Object_1412C3860* pArg1, Object_1412C3860_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t0C = pArg2->t0C;
    void* pLocal1 = &pArg1->n18;
    sub_000000014052EDD0(pLocal1, &pArg2->n18);
    pArg1->nD0 = pArg2->nD0;
    void* pLocal2 = &pArg1->nD8;
    sub_0000000141063140(pLocal2, &pArg2->nD8);
    void* pLocal3 = &pArg1->nE8;
    sub_00000001405D8620(pLocal3, &pArg2->nE8);
    pArg1->t140 = pArg2->t140;
    pArg1->t154 = pArg2->t154;
    return pArg1;
}
