// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033D600;
struct Object_14033D600_1;
struct Object_14033D600_2;
struct Object_14033D600_2
{
    char _unk0x00[0x8];
    Object_14033D600_2** p08;               // 0x08
};
struct Object_14033D600_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14033D600
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

// 0x000000014033D600
void sub_000000014033D600(Object_14033D600* pArg1, Object_14033D600_2** pArg2, Object_14033D600_1* pArg3, Object_14033D600_2** pArg4, Object_14033D600_2** pArg5, long long nArg6)
{
    pArg1->n10 += nArg6;
    pArg3->n10 -= nArg6;
    (*pArg4)->p08 = pArg5;
    (*pArg5)->p08 = pArg2;
    (*pArg2)->p08 = pArg4;
    Object_14033D600_2* pLocal1 = *pArg2;
    *pArg2 = *pArg5;
    *pArg5 = *pArg4;
    *pArg4 = pLocal1;
}
