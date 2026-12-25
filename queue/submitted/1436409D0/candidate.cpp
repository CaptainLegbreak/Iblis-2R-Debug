// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436409D0;
struct Object_1436409D0_1;
struct Object_1436409D0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_1436409D0
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001436409D0
unsigned char sub_00000001436409D0(Object_1436409D0* pArg1, Object_1436409D0_1* pArg2, unsigned int* pArg3)
{
    *pArg3 = 0;
    if (pArg1->n00 > (unsigned long long)pArg2->n08)
        return 0;
    *pArg3 = pArg1->n08;
    if (*pArg3 == -1)
        *pArg3 = (unsigned int)((unsigned long long)pArg2->n08 - pArg1->n00);
    if ((unsigned long long)*pArg3 + pArg1->n00 > (unsigned long long)pArg2->n08)
        return 0;
    return 1;
}
