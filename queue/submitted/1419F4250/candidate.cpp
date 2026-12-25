// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F4250;
struct Object_1419F4250_1;
struct Object_1419F4250
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_1419F4250_1
{
    unsigned char n00;                  // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x00000001419F4250
int BITMANIP_ReadTreeCode(Object_1419F4250* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    while (true)
    {
        int nLocal2 = (unsigned int)(((Object_1419F4250_1*)pArg1->n00)->n00 & ((int*)gdwBitMasks)[pArg1->n18]) >> (long long)pArg1->n18;
        ++pArg1->n18;
        if (pArg1->n18 == 8)
        {
            ++pArg1->n00;
            pArg1->n18 = 0;
            ++pArg1->n10;
        }
        if (((int*)pArg2)[nLocal1 + nLocal2] >= 0)
        {
            return ((int*)pArg2)[nLocal1 + nLocal2];
        }
        nLocal1 = nLocal1 * 2 + (nLocal2 << 1) + 2;
    }
}
