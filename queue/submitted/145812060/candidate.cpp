// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145812060;
struct Object_145812060_1;
struct Object_145812060
{
    unsigned int n00;                   // 0x00
};
struct Object_145812060_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};


// 0x0000000145812060
void sub_0000000145812060(Object_145812060* pArg1, Object_145812060_1* pArg2, unsigned long long nArg3)
{
    if (nArg3 <= 0 || !pArg2)
    {
        return;
    }
    pArg1->n00 = pArg1->n00 ? pArg1->n00 : (unsigned int)(*(int*)&nArg3);
    int nLocal1 = (int)(nArg3 & 3);
    nArg3 = nArg3 >> 2;
    for (; nArg3 > 0; --nArg3)
    {
        pArg1->n00 = pArg2->n00 + pArg1->n00;
        int nLocal2 = pArg2->n02 << 11 ^ pArg1->n00;
        pArg1->n00 = pArg1->n00 << 16 ^ nLocal2;
        pArg2 = (Object_145812060_1*)(&pArg2->n04);
        pArg1->n00 = (pArg1->n00 >> 11) + pArg1->n00;
    }
    switch (nLocal1)
    {
    case 3:
        pArg1->n00 = pArg2->n00 + pArg1->n00;
        pArg1->n00 ^= pArg1->n00 << 16;
        pArg1->n00 ^= (char)((unsigned char*)pArg2)[2] << 18;
        pArg1->n00 = (pArg1->n00 >> 11) + pArg1->n00;
        break;
    case 2:
        pArg1->n00 = pArg2->n00 + pArg1->n00;
        pArg1->n00 ^= pArg1->n00 << 11;
        pArg1->n00 = (pArg1->n00 >> 17) + pArg1->n00;
        break;
    case 1:
        pArg1->n00 = (char)(*(unsigned char*)((char*)pArg2 + 0)) + pArg1->n00;
        pArg1->n00 ^= pArg1->n00 << 10;
        pArg1->n00 = (pArg1->n00 >> 1) + pArg1->n00;
    }
}
