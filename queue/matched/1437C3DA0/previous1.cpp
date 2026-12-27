// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3DA0;
struct Object_1437C3DA0_1;
struct Object_1437C3DA0_2;
struct Object_1437C3DA0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437C3DA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3DA0_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C52B0(unsigned char*, long long, unsigned int*, unsigned char*);   // 0x00000001437C52B0

// 0x00000001437C3DA0
void* sub_00000001437C3DA0(void* pArg1, void* pArg2, Object_1437C3DA0* pArg3, Object_1437C3DA0_1* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    int nLocal3 = 0x7FFFFFFF;
    int nLocal4 = (int)0x80000000;
    int nLocal5 = (int)0x80000000;
    int nLocal6 = 0x7FFFFFFF;
    pArg3->n00 = 0;
    pArg4->n00 = 0;
    unsigned long long nLocal7 = 0;
    while ((void*)nLocal7 < pArg2 && ((Object_1437C3DA0_2*)((char*)pArg1 + nLocal7))->n00 <= 32)
    {
        ++nLocal7;
    }
    if ((void*)nLocal7 >= pArg2)
    {
        return 0;
    }
    bool nLocal8 = ((Object_1437C3DA0_2*)((char*)pArg1 + nLocal7))->n00 == 45;
    nLocal7 += (long long)(int)(nLocal8 || ((Object_1437C3DA0_2*)((char*)pArg1 + nLocal7))->n00 == 43);
    unsigned char nLocal10;
    unsigned int nLocal9;
    pArg2 = sub_00000001437C52B0((unsigned char*)((char*)pArg1 + nLocal7), (long long)((char*)pArg2 - nLocal7), &nLocal9, &nLocal10);
    if (!pArg2)
    {
        return 0;
    }
    if (nLocal8)
    {
        unsigned int nLocal11;
        if (!nLocal10 && nLocal9 <= 0x80000000)
        {
            nLocal11 = 0 - nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal11 = 0x80000000;
        }
        pArg3->n00 = nLocal11;
    }
    else
    {
        unsigned int nLocal12;
        if (!nLocal10 && nLocal9 <= 0x7FFFFFFF)
        {
            nLocal12 = nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal12 = 0x7FFFFFFF;
        }
        pArg3->n00 = nLocal12;
    }
    return (char*)pArg2 + nLocal7;
}
