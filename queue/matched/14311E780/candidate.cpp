// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14311E780;
struct Object_14311E780_1;
struct Object_14311E780_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_14311E780
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014311E780
void* sub_000000014311E780(Object_14311E780_1* pArg1, void* pArg2, int nArg3, Object_14311E780* pArg4)
{
    int nLocal1 = pArg4->n00 * 3 + pArg4->n04 * 4;
    int nLocal2 = nArg3 - nLocal1;
    pArg1->n58 = nLocal2;
    pArg1->n5C = pArg4->n00;
    pArg1->n60 = pArg4->n04;
    return memcpy(pArg2, (const void*)(&pArg1->n58), 64);
}
