// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B5C00;
struct Object_1434B5C00_1;
struct Object_1434B5C00_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1434B5C00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001434B5DC0(void*, void*);   // 0x00000001434B5DC0

// 0x00000001434B5C00
void* sub_00000001434B5C00(Object_1434B5C00* pArg1, Object_1434B5C00_1* pArg2)
{
    sub_00000001434B5DC0(pArg1, pArg2);
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
