// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14142C290;
struct Object_14142C290_1;
struct Object_14142C290_2;
struct Object_14142C290
{
    unsigned char n00;                  // 0x00
};
struct Object_14142C290_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14142C290_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140539030(long long, long long);   // 0x0000000140539030

// 0x000000014142C290
void sub_000000014142C290(void* pArg1, void* pArg2)
{
    int nLocal1 = 32;
    Object_14142C290_2* pLocal2 = (Object_14142C290_2*)pArg2;
    long long nLocal3 = (long long)pLocal2;
    unsigned long long nLocal4 = (unsigned long long)pArg1;
    sub_0000000140539030(nLocal3, 0x400);
    while (nLocal1)
    {
        unsigned char nLocal5 = ((Object_14142C290*)nLocal4)->n00;
        ++nLocal4;
        unsigned char nLocal6 = nLocal5;
        unsigned char nLocal7 = ((Object_14142C290*)nLocal4)->n00;
        ++nLocal4;
        unsigned char nLocal8 = nLocal7;
        if (nLocal6 || nLocal8)
        {
            nLocal3 += (unsigned long long)(unsigned int)nLocal6;
            int nLocal9;
            while ((nLocal9 = nLocal8, --nLocal8, nLocal9))
            {
                unsigned char nLocal10 = ((Object_14142C290*)nLocal4)->n00;
                ++nLocal4;
                ((Object_14142C290_1*)nLocal3)->n00 = nLocal10;
                ++nLocal3;
            }
        }
        else
        {
            --nLocal1;
            pLocal2 = (Object_14142C290_2*)(&pLocal2->n20);
            nLocal3 = (long long)pLocal2;
        }
    }
}
