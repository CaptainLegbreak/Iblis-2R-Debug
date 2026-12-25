// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14430B5A0;
struct Object_14430B5A0
{
    unsigned char n00;                  // 0x00
};


// 0x000000014430B5A0
void sub_000000014430B5A0(unsigned long long nArg1, unsigned long long nArg2, int nArg3, void* pArg4, void* pArg5)
{
    ((unsigned char*)((void*)nArg1))[0] = (unsigned char)(((unsigned char*)pArg4)[-1] + ((unsigned char*)pArg5)[0] + 1 >> 1);
    int nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        ((unsigned char*)((void*)nArg1))[(long long)nLocal1 * nArg2] = (unsigned char)(((unsigned char*)pArg5)[nLocal1 - 1] + ((unsigned char*)pArg5)[nLocal1] + 1 >> 1);
    }
    ++nArg1;
    ((unsigned char*)((void*)nArg1))[0] = (unsigned char)(((unsigned char*)pArg5)[0] + ((unsigned char*)pArg4)[-1] * 2 + ((unsigned char*)pArg4)[0] + 2 >> 2);
    ((Object_14430B5A0*)(nArg1 + nArg2))->n00 = (unsigned char)(((unsigned char*)pArg4)[-1] + ((unsigned char*)pArg5)[0] * 2 + ((unsigned char*)pArg5)[1] + 2 >> 2);
    nLocal1 = 2;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        ((unsigned char*)((void*)nArg1))[(long long)nLocal1 * nArg2] = (unsigned char)(((unsigned char*)pArg5)[nLocal1 - 2] + ((unsigned char*)pArg5)[nLocal1 - 1] * 2 + ((unsigned char*)pArg5)[nLocal1] + 2 >> 2);
    }
    ++nArg1;
    int nLocal2 = 0;
    for (; nLocal2 < nArg3 - 2; ++nLocal2)
    {
        ((unsigned char*)((void*)nArg1))[nLocal2] = (unsigned char)(((unsigned char*)pArg4)[nLocal2 - 1] + ((unsigned char*)pArg4)[nLocal2] * 2 + ((unsigned char*)pArg4)[nLocal2 + 1] + 2 >> 2);
    }
    nArg1 += nArg2;
    nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < nArg3 - 2; ++nLocal2)
        {
            ((unsigned char*)((void*)nArg1))[nLocal2] = ((unsigned char*)((void*)nArg1))[(-nArg2 + (long long)nLocal2) - 2];
        }
        nArg1 += nArg2;
    }
}
