// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D1180;
struct Object_1405D1180_1;
struct Object_1405D1180_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D1180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x49543];
    int n4954C;                             // 0x4954C
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001439BA750(void*, void*);   // 0x00000001439BA750
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405D1180
bool sub_00000001405D1180(Object_1405D1180* pArg1, Object_1405D1180_1* pArg2)
{
    void* pLocal1;
    return (pArg1->n4954C == 0 || pArg2->n00 == pArg1->n4954C) && (pLocal1 = &pArg1->n08, sub_00000001439BA750(pLocal1, sub_000000014033DC20(&pArg2->n08)));
}
