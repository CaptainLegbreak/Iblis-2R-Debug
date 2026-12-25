// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143145790;
struct Object_143145790_1;
struct Object_143145790_2;
struct Object_143145790_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_143145790_1
{
    int n00;                                // 0x00
    Object_143145790_2 t04;                 // 0x04
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB7];
    unsigned char nD8;                      // 0xD8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143145790
{
    int n00;                                // 0x00
    Object_143145790_2 t04;                 // 0x04
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB7];
    unsigned char nD8;                      // 0xD8
};
#pragma pack(pop)

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000143145790
void* sub_0000000143145790(Object_143145790* pArg1, Object_143145790_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    void* pLocal1 = &pArg1->n20;
    sub_000000014052EDD0(pLocal1, &pArg2->n20);
    pArg1->nD8 = pArg2->nD8;
    return pArg1;
}
