// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299E710;
struct Object_14299E710
{
    unsigned char n00;                  // 0x00
};


// 0x000000014299E710
int sub_000000014299E710(void* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    nArg3 = ~nArg3;
    unsigned int nLocal1 = nArg3;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    void* pLocal3 = (void*)"";
    if (nArg2)
    {
        void* pLocal4;
        while ((pLocal4 = (void*)nArg2, --nArg2, pLocal4))
        {
            unsigned char nLocal5 = ((Object_14299E710*)nLocal2)->n00;
            ++nLocal2;
            unsigned char nLocal6 = nLocal5;
            if (nLocal6 == 35 && nArg2 >= 2 && ((unsigned char*)((void*)nLocal2))[0] == 35 && ((unsigned char*)((void*)nLocal2))[1] == 35)
            {
                nLocal1 = nArg3;
            }
            nLocal1 = nLocal1 >> 8 ^ ((int*)pLocal3)[nLocal1 & 255 ^ nLocal6];
        }
    }
    else
    {
        unsigned char nLocal7;
        unsigned char nLocal8;
        while ((nLocal7 = ((Object_14299E710*)nLocal2)->n00, ++nLocal2, nLocal8 = nLocal7, nLocal8))
        {
            if (nLocal8 == 35 && ((unsigned char*)((void*)nLocal2))[0] == 35 && ((unsigned char*)((void*)nLocal2))[1] == 35)
            {
                nLocal1 = nArg3;
            }
            nLocal1 = nLocal1 >> 8 ^ ((int*)pLocal3)[nLocal1 & 255 ^ nLocal8];
        }
    }
    return ~nLocal1;
}
