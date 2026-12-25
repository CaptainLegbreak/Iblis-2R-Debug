// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1530;
struct Object_1412C1530_1;
struct Object_1412C1530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};
struct Object_1412C1530
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};

void* sub_0000000141105A50(void*, void*);   // 0x0000000141105A50

// 0x00000001412C1530
void* sub_00000001412C1530(Object_1412C1530* pArg1, Object_1412C1530_1* pArg2)
{
    Object_1412C1530* pLocal1 = pArg1;
    sub_0000000141105A50(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    return pArg1;
}
