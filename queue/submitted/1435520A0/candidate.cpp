// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435520A0;
struct Object_1435520A0_1;
struct Object_1435520A0_2;
struct Object_1435520A0_3;
struct Object_1435520A0_3
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_1435520A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435520A0_1
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
#pragma pack(push, 1)
struct Object_1435520A0
{
    char _unk0x00[0x10];
    Object_1435520A0_3* p10;                // 0x10
    char _unk0x18[0x50];
    unsigned int n68;                       // 0x68
    char _unk0x6C[0x10];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x1C];
    unsigned int nC8;                       // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                              // 0xD0
    char _unk0xD8[0xC];
    long long nE4;                          // 0xE4
    long long nEC;                          // 0xEC
};
#pragma pack(pop)

void* sub_000000014354EA80(void*, unsigned int);   // 0x000000014354EA80
void sub_0000000143552020(void*);   // 0x0000000143552020

// 0x00000001435520A0
void sub_00000001435520A0(Object_1435520A0* pArg1)
{
    sub_0000000143552020(pArg1);
    Object_1435520A0_1 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = pArg1->n68;
    pArg1->nEC = *(long long*)&tLocal1;
    Object_1435520A0_2 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = pArg1->n7C;
    pArg1->nE4 = *(long long*)&tLocal2;
    pArg1->nC8 = pArg1->n68;
    if (pArg1->nA8 < pArg1->n68)
    {
        pArg1->pD0 = sub_000000014354EA80(&pArg1->p10->n890, pArg1->nC8);
        return;
    }
    pArg1->pD0 = pArg1->p98;
}
