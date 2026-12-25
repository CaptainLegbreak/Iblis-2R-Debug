// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033D530;
struct Object_14033D530_1;
struct Object_14033D530_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14033D530
{
    Object_14033D530* p00;                  // 0x00
    Object_14033D530* p08;                  // 0x08
};

// 0x000000014033D530
void sub_000000014033D530(Object_14033D530_1* pArg1, Object_14033D530* pArg2, Object_14033D530* pArg3)
{
    pArg2->p00 = pArg3->p00;
    pArg2->p08 = pArg3;
    pArg3->p00 = pArg2;
    pArg2->p00->p08 = pArg2;
    ++pArg1->n10;
}
