// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DDE90;
struct Object_1437DDE90_1;
struct Object_1437DDE90_2;
struct Object_1437DDE90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1437DDE90_1
{
    char n00;                           // 0x00
};
struct Object_1437DDE90_2
{
    char n00;                           // 0x00
};

bool sub_00000001437DF920(char);   // 0x00000001437DF920
unsigned char sub_00000001437DF990(char);   // 0x00000001437DF990

// 0x00000001437DDE90
void sub_00000001437DDE90(void* pArg1, Object_1437DDE90* pArg2)
{
    pArg2->p00 = 0;
    pArg2->p08 = 0;
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    for (; ((Object_1437DDE90_1*)nLocal1)->n00; ++nLocal1)
    {
        if (sub_00000001437DF920(((Object_1437DDE90_1*)nLocal1)->n00))
        {
            break;
        }
    }
    unsigned long long nLocal2 = nLocal1;
    for (; ((Object_1437DDE90_2*)nLocal2)->n00; ++nLocal2)
    {
        if (!sub_00000001437DF920(((Object_1437DDE90_2*)nLocal2)->n00))
        {
            break;
        }
    }
    long long nLocal3 = nLocal2 - nLocal1;
    if (nLocal3 > 32)
    {
        nLocal3 = 32;
    }
    int nLocal4 = 0;
    --nLocal2;
    for (; (long long)nLocal4 < nLocal3; ++nLocal4, --nLocal2)
    {
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_00000001437DF990(((Object_1437DDE90_2*)nLocal2)->n00);
        if (nLocal4 < 16)
        {
            pArg2->p00 = (void*)((long long)pArg2->p00 | (long long)pLocal5 << (nLocal4 << 2));
        }
        else
        {
            pArg2->p08 = (void*)((long long)pArg2->p08 | (long long)pLocal5 << nLocal4 * 4 - 64);
        }
    }
}
