// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143243230;
struct Object_143243230_1;
struct Object_143243230_2;
struct Object_143243230
{
    void* p00;                          // 0x00
};
struct Object_143243230_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143243230_2
{
    int n00;                            // 0x00
};

int sub_000000014323C1C0(void*, void*, int);   // 0x000000014323C1C0
void sub_0000000143242BD0(void*, unsigned char*);   // 0x0000000143242BD0

// 0x0000000143243230
int sub_0000000143243230(Object_143243230* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    int nLocal2 = 0;
    if ((void*)nLocal1 >= pArg2)
    {
    }
    else
    {
        unsigned char nLocal3 = ((Object_143243230_1*)nLocal1)->n00;
        unsigned char nLocal4 = 0;
        if (nLocal3 == 91)
        {
            nLocal4 = 93;
        }
        else
        {
            if (nLocal3 == 123)
            {
                nLocal4 = 125;
            }
        }
        if (nLocal4)
        {
            ++nLocal1;
        }
        while ((void*)nLocal1 < pArg2)
        {
            sub_0000000143242BD0(&nLocal1, (unsigned char*)pArg2);
            if ((void*)nLocal1 >= pArg2)
            {
                break;
            }
            if (((Object_143243230_1*)nLocal1)->n00 == nLocal4)
            {
                ++nLocal1;
                break;
            }
            void* pLocal5 = (void*)nLocal1;
            if (pArg4 && nLocal2 >= nArg3)
            {
                break;
            }
            int nLocal6;
            ((Object_143243230_2*)(pArg4 ? (int*)pArg4 + nLocal2 : &nLocal6))->n00 = sub_000000014323C1C0(&nLocal1, pArg2, nArg5);
            if (pLocal5 == (void*)nLocal1)
            {
                nLocal2 = -1;
                break;
            }
            else
            {
                ++nLocal2;
            }
            if (!nLocal4)
            {
                break;
            }
        }
    }
    pArg1->p00 = (void*)nLocal1;
    return nLocal2;
}
