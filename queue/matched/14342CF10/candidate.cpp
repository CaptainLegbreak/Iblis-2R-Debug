// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342D310;
struct Object_14342CF10;
struct Object_14342CF10_1;
struct Object_14342CF10_2;
struct Object_14342CF10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char a40[1];
};
struct Object_14342CF10_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_14342CF10_1
{
    Object_14342CF10_2 a00[1];
};

unsigned short sub_000000014342D310(Object_14342D310*, int);   // 0x000000014342D310
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014342CF10
void sub_000000014342CF10(Object_14342CF10* pArg1, Object_14342CF10_1* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n08 = ((int*)pArg2)[8];
    pArg1->n0C = ((int*)pArg2)[9];
    pArg1->n10 = pArg2->a00[10].n00;
    pArg1->n12 = pArg2->a00[14].n00;
    pArg1->n14 = pArg2->a00[11].n00;
    pArg1->n16 = pArg2->a00[12].n00;
    pArg1->n18 = pArg2->a00[13].n00;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    pArg1->p30 = (short*)pArg1->p28 + (0xFE00 - pArg1->n18);
    pArg1->p38 = pArg5;
    unsigned char nLocal1 = 0;
    unsigned short nLocal2 = 0;
    for (; nLocal2 < 384; nLocal1 >>= 1)
    {
        if (!(nLocal2 & 255))
        {
            nLocal1 = ((unsigned char*)pArg1->p38)[nLocal2 >> 8];
        }
        if (nLocal1 & 1)
        {
            int nLocal3 = 0;
            for (; nLocal3 < 32; ++nLocal3, ++nLocal2)
            {
                pArg1->a40[(unsigned int)nLocal2] = (unsigned char)sub_000000014342D310((Object_14342D310*)pArg1, nLocal2);
            }
        }
        else
        {
            memset((char*)pArg1 + ((unsigned int)nLocal2) + 64, 0, 32);
            nLocal2 = (unsigned short)(nLocal2 + 32);
        }
    }
}
