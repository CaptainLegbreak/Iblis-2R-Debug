// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6EF00;
struct Object_144F6EF00_1;
struct Object_144F6EF00_2;
struct Object_144F6EF00_3;
struct Object_144F6EF00
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    Object_144F6EF00_1* p18;            // 0x18
};
struct Object_144F6EF00_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_144F6EF00_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_144F6EF00_3
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_0000000144F6EC50(int);   // 0x0000000144F6EC50
void* sub_0000000144F6ED30(void*, void*, int);   // 0x0000000144F6ED30

// 0x0000000144F6EF00
unsigned long long sub_0000000144F6EF00(Object_144F6EF00* pArg1, unsigned long long nArg2, void* pArg3, int nArg4, void* pArg5)
{
    void* pLocal1;
    if ((long long)pArg1->p10 & 1)
    {
        pLocal1 = (char*)pArg3 + pArg1->p18->n10;
    }
    else
    {
        pLocal1 = (void*)((char*)pArg1->p18 - (char*)pArg5);
    }
    int nLocal2 = (long long)((char*)pLocal1 - (pArg1->n08 + 2)) >= -128 && (long long)((char*)pLocal1 - (pArg1->n08 + 2)) <= 127;
    if ((long long)((char*)pLocal1 - (pArg1->n08 + 1)) > 0x7FFFFFFF || (long long)((char*)pLocal1 - (pArg1->n08 + 1)) < (int)0x80000000)
    {
        return (unsigned long long)sub_0000000144F6ED30(pArg1, (void*)nArg2, nArg4);
    }
    if (nArg4 == 24)
    {
        if (nLocal2)
        {
            ((Object_144F6EF00_3*)nArg2)->n00 = 235;
            ++nArg2;
        }
        else
        {
            ((Object_144F6EF00_3*)nArg2)->n00 = 233;
            ++nArg2;
        }
        ++pArg1->n08;
    }
    else
    {
        if (nArg4 >= 25)
        {
            nLocal2 = 0;
            ((Object_144F6EF00_3*)nArg2)->n00 = 232;
            ++nArg2;
            ++pArg1->n08;
        }
        else
        {
            if (nLocal2)
            {
                ((Object_144F6EF00_3*)nArg2)->n00 = (unsigned char)(sub_0000000144F6EC50(nArg4) - 16);
                ++nArg2;
                ++pArg1->n08;
            }
            else
            {
                ((Object_144F6EF00_3*)nArg2)->n00 = 15;
                ++nArg2;
                ((Object_144F6EF00_3*)nArg2)->n00 = sub_0000000144F6EC50(nArg4);
                ++nArg2;
                pArg1->n08 += 2;
            }
        }
    }
    if (nLocal2)
    {
        pArg1->p10 = (void*)((long long)pArg1->p10 | 4);
        ++nArg2;
    }
    else
    {
        pArg1->p10 = (void*)((long long)pArg1->p10 | 8);
        nArg2 += 4;
    }
    return nArg2;
}
