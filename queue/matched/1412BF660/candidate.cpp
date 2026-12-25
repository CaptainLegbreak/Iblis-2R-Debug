// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF660;
struct Object_1412BF660_1;
struct Object_1412BF660_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};
struct Object_1412BF660
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_00000001410626C0(void*, void*);   // 0x00000001410626C0

// 0x00000001412BF660
void* sub_00000001412BF660(Object_1412BF660* pArg1, Object_1412BF660_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_000000014052EE20(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->nC8;
    sub_00000001410626C0(pLocal2, &pArg2->nC8);
    return pArg1;
}
