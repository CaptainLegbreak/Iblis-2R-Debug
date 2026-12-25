// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437219C0;
struct Object_1437219C0_1;
struct Object_1437219C0_2;
struct Object_1437219C0_1
{
    char _unk0x00[0x4];
};
struct Object_1437219C0_2
{
    char _unk0x00[0xC];
    Object_1437219C0_1 t0C;                 // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_1437219C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    Object_1437219C0_1 t0C;                 // 0x0C
    unsigned char n10;                      // 0x10
};

void* sub_0000000143720DD0(void*, void*);   // 0x0000000143720DD0
void* sub_0000000143720F30(void*);   // 0x0000000143720F30
// iblis: differs its result is used here

// 0x00000001437219C0
void* sub_00000001437219C0(Object_1437219C0* pArg1, Object_1437219C0_2* pArg2)
{
    sub_0000000143720F30(&pArg1->n00);
    pArg1->n08 = 0xAABBCCDD;
    pArg1->t0C = pArg2->t0C;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143720DD0(pLocal1, &pArg2->n10);
    return pArg1;
}
