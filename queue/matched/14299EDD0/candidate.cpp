// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299EDD0;
struct Object_14299EDD0_1;
struct Object_14299EDD0_2;
struct Object_14299EDD0_3;
struct Object_14299EDD0
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14299EDD0_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14299EDD0_2
{
    char n00;                           // 0x00
};
struct Object_14299EDD0_3
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x000000014299EDD0
unsigned long long sub_000000014299EDD0(unsigned long long nArg1, unsigned long long nArg2, Object_14299EDD0* pArg3, void* pArg4)
{
    if (!pArg4)
    {
        pArg4 = (char*)pArg3 + strlen((const char*)pArg3);
    }
    char nLocal1 = (char)sub_0000000143AD0F60(pArg3->n00);
    while ((!nArg2 && ((Object_14299EDD0_1*)nArg1)->n00) || (nArg2 && nArg1 < nArg2))
    {
        if (sub_0000000143AD0F60(((Object_14299EDD0_1*)nArg1)->n00) == nLocal1)
        {
            unsigned long long nLocal2 = (unsigned long long)(&pArg3->n01);
            unsigned long long nLocal3 = nArg1 + 1;
            for (; (void*)nLocal2 < pArg4; ++nLocal3, ++nLocal2)
            {
                if (sub_0000000143AD0F60(((Object_14299EDD0_2*)nLocal3)->n00) != sub_0000000143AD0F60(((Object_14299EDD0_3*)nLocal2)->n00))
                {
                    break;
                }
            }
            if ((void*)nLocal2 == pArg4)
            {
                return nArg1;
            }
        }
        ++nArg1;
    }
    return 0;
}
