// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D0030;
struct Object_1441D0030_1;
struct Object_1441D0030
{
    unsigned int n00;                   // 0x00
};
struct Object_1441D0030_1
{
    void* p00;                          // 0x00
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0

// 0x00000001441D0030
int sub_00000001441D0030(void* pArg1, Object_1441D0030_1* pArg2, void* pArg3, Object_1441D0030* pArg4)
{
    void* pLocal1 = 0;
    unsigned int nLocal2;
    if (!sub_00000001441CECB0(pArg1, &nLocal2, 8))
    {
        return 0;
    }
    if (pArg3)
    {
        ((unsigned char*)pArg3)[pArg4->n00] = *(unsigned char*)((char*)&nLocal2 + 0);
        ++pArg4->n00;
    }
    int nLocal3;
    if (!(nLocal2 & 128))
    {
        pLocal1 = (void*)(unsigned long long)nLocal2;
        nLocal3 = 0;
    }
    else
    {
        if (nLocal2 & 192 && !(nLocal2 & 32))
        {
            pLocal1 = (void*)(unsigned long long)(nLocal2 & 31);
            nLocal3 = 1;
        }
        else
        {
            if (nLocal2 & 224 && !(nLocal2 & 16))
            {
                pLocal1 = (void*)(unsigned long long)(nLocal2 & 15);
                nLocal3 = 2;
            }
            else
            {
                if (nLocal2 & 240 && !(nLocal2 & 8))
                {
                    pLocal1 = (void*)(unsigned long long)(nLocal2 & 7);
                    nLocal3 = 3;
                }
                else
                {
                    if (nLocal2 & 248 && !(nLocal2 & 4))
                    {
                        pLocal1 = (void*)(unsigned long long)(nLocal2 & 3);
                        nLocal3 = 4;
                    }
                    else
                    {
                        if (nLocal2 & 252 && !(nLocal2 & 2))
                        {
                            pLocal1 = (void*)(unsigned long long)(nLocal2 & 1);
                            nLocal3 = 5;
                        }
                        else
                        {
                            if (nLocal2 & 254 && !(nLocal2 & 1))
                            {
                                pLocal1 = 0;
                                nLocal3 = 6;
                            }
                            else
                            {
                                pArg2->p00 = (void*)0xFFFFFFFFFFFFFFFFULL;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    for (; nLocal3; --nLocal3)
    {
        if (!sub_00000001441CECB0(pArg1, &nLocal2, 8))
        {
            return 0;
        }
        if (pArg3)
        {
            ((unsigned char*)pArg3)[pArg4->n00] = *(unsigned char*)((char*)&nLocal2 + 0);
            ++pArg4->n00;
        }
        if (!(nLocal2 & 128) || nLocal2 & 64)
        {
            pArg2->p00 = (void*)0xFFFFFFFFFFFFFFFFULL;
            return 1;
        }
        pLocal1 = (void*)((long long)pLocal1 << 6);
        pLocal1 = (void*)((long long)pLocal1 | (unsigned long long)(nLocal2 & 63));
    }
    pArg2->p00 = pLocal1;
    return 1;
}
