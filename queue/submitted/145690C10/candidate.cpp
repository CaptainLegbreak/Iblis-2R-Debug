// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145690C10;
struct Object_145690C10
{
    int n00;                            // 0x00
};

int sub_0000000145690790(void*, void*, int, void*);   // 0x0000000145690790

// 0x0000000145690C10
int sub_0000000145690C10(void* pArg1, void* pArg2, int nArg3, Object_145690C10* pArg4)
{
    pArg4->n00 = 0;
    if (!nArg3)
    {
        return 241;
    }
    void* pLocal2 = pArg2;
    unsigned long long nLocal3 = (unsigned long long)pLocal2;
    void* pLocal4 = &((char*)pLocal2)[nArg3];
    void* pLocal5 = (char*)pLocal4 - 7;
    int nLocal1;
    do
    {
        while (nLocal3 & 7 && (void*)nLocal3 < pLocal4 && ((unsigned char*)((void*)nLocal3))[0] < 128)
        {
            ++nLocal3;
        }
        if (!(nLocal3 & 7))
        {
            while ((void*)nLocal3 < pLocal5 && !((((int*)((void*)nLocal3))[0] | ((int*)((void*)nLocal3))[1]) & 0x80808080))
            {
                nLocal3 += 8;
            }
        }
        while ((void*)nLocal3 < pLocal4 && ((unsigned char*)((void*)nLocal3))[0] < 128)
        {
            ++nLocal3;
        }
        int nLocal6 = (int)(nLocal3 - (long long)pLocal2);
        int nLocal7;
        nLocal1 = sub_0000000145690790(pArg1, &((char*)pArg2)[nLocal6], nArg3 - nLocal6, &nLocal7);
        nLocal3 += (long long)nLocal7;
    } while (nLocal1 == 253);
    pArg4->n00 = (int)(nLocal3 - (long long)pLocal2);
    return nLocal1;
}
