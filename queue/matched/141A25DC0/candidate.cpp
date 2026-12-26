// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A15FD0;
struct Object_141A25DC0;
struct Object_141A25DC0_1;
struct Object_141A25DC0_2;
struct Object_141A25DC0_3;
struct Object_141A25DC0_4;
struct Object_141A25DC0
{
    Object_141A25DC0_1* p00;            // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    long long n20;                      // 0x20
    void* p28;                          // 0x28
};
struct Object_141A25DC0_1
{
    void* p00;                          // 0x00
};
struct Object_141A25DC0_2
{
    Object_141A25DC0_3* p00;            // 0x00
};
struct Object_141A25DC0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141A25DC0_4
{
    int n00;                            // 0x00
};
struct Interface_141A25DC0
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0

// 0x0000000141A25DC0
int sub_0000000141A25DC0(Object_141A25DC0* pArg1, Object_141A25DC0_2* pArg2, Object_141A25DC0_4* pArg3)
{
    if (!pArg1->p00)
    {
        return -1;
    }
    if ((long long)pArg1->p28 >= 0)
    {
        return 0;
    }
    if (pArg1->p18 != pArg1->p08 || pArg1->n20 >= 0)
    {
        return -1;
    }
    void* pLocal1 = pArg1->p00->p00;
    long long nLocal4;
    long long nLocal3;
    int nLocal2 = ((Interface_141A25DC0*)pLocal1)->vf1(&nLocal3, &nLocal4);
    if (nLocal2 < 0)
    {
        return nLocal2;
    }
    if (nLocal3 >= 0 && (nLocal4 > nLocal3 || (long long)pArg1->p18 > nLocal3))
    {
        return -2;
    }
    pArg2->p00 = (Object_141A25DC0_3*)pArg1->p18;
    void* pLocal5 = (void*)0xFFFFFFFFFFFFFFFFULL;
    if ((long long)(&pArg2->p00->n01) > nLocal4)
    {
        pArg3->n00 = 1;
        return -3;
    }
    long long nLocal6 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg2->p00, *(long*)pArg3);
    if (nLocal6 < 0)
    {
        return *(int*)((char*)&nLocal6 + 0);
    }
    if (nLocal6 > 0)
    {
        return -3;
    }
    if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal4)
    {
        return -3;
    }
    void* pLocal7 = sub_0000000141A15DE0(pLocal1, pArg2->p00, (Object_141A15DE0*)pArg3);
    if ((long long)pLocal7 < 0)
    {
        return *(int*)((char*)&pLocal7 + 0);
    }
    if (pLocal7 != (void*)0x1F43B675)
    {
        return -2;
    }
    pArg2->p00 = (Object_141A25DC0_3*)((char*)pArg2->p00 + pArg3->n00);
    if ((long long)(&pArg2->p00->n01) > nLocal4)
    {
        pArg3->n00 = 1;
        return -3;
    }
    nLocal6 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg2->p00, *(long*)pArg3);
    if (nLocal6 < 0)
    {
        return *(int*)((char*)&nLocal6 + 0);
    }
    if (nLocal6 > 0)
    {
        return -3;
    }
    if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal4)
    {
        return -3;
    }
    void* pLocal8 = sub_0000000141A15C20(pLocal1, (long long)pArg2->p00, (Object_141A15C20*)pArg3);
    if ((long long)pLocal8 < 0)
    {
        return *(int*)((char*)&pLocal5 + 0);
    }
    if (!pLocal8)
    {
        return -2;
    }
    pArg2->p00 = (Object_141A25DC0_3*)((char*)pArg2->p00 + pArg3->n00);
    unsigned long long nLocal9;
    if (pLocal8 != (void*)(nLocal9 = (1ULL << pArg3->n00 * 7) - 1))
    {
        pLocal5 = pLocal8;
    }
    void* pLocal10 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal11 = (void*)0xFFFFFFFFFFFFFFFFULL;
    unsigned char nLocal12 = 0;
    long long nLocal13 = (long long)pLocal5 < 0 ? -1 : (long long)pArg2->p00 + (long long)pLocal5;
    for (;;)
    {
        if (nLocal13 >= 0 && (long long)pArg2->p00 >= nLocal13)
        {
            break;
        }
        if ((long long)(&pArg2->p00->n01) > nLocal4)
        {
            pArg3->n00 = 1;
            return -3;
        }
        long long nLocal14 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg2->p00, *(long*)pArg3);
        if (nLocal14 < 0)
        {
            return *(int*)((char*)&nLocal14 + 0);
        }
        if (nLocal14 > 0)
        {
            return -3;
        }
        if (nLocal13 >= 0 && (long long)((char*)pArg2->p00 + pArg3->n00) > nLocal13)
        {
            return -2;
        }
        if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal4)
        {
            return -3;
        }
        void* pLocal15 = sub_0000000141A15DE0(pLocal1, pArg2->p00, (Object_141A15DE0*)pArg3);
        if ((long long)pLocal15 < 0)
        {
            return *(int*)((char*)&pLocal15 + 0);
        }
        if (!pLocal15)
        {
            return -2;
        }
        if (pLocal15 == (void*)0x1F43B675)
        {
            break;
        }
        if (pLocal15 == (void*)0x1C53BB6B)
        {
            break;
        }
        pArg2->p00 = (Object_141A25DC0_3*)((char*)pArg2->p00 + pArg3->n00);
        if ((long long)(&pArg2->p00->n01) > nLocal4)
        {
            pArg3->n00 = 1;
            return -3;
        }
        nLocal14 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg2->p00, *(long*)pArg3);
        if (nLocal14 < 0)
        {
            return *(int*)((char*)&nLocal14 + 0);
        }
        if (nLocal14 > 0)
        {
            return -3;
        }
        if (nLocal13 >= 0 && (long long)((char*)pArg2->p00 + pArg3->n00) > nLocal13)
        {
            return -2;
        }
        if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal4)
        {
            return -3;
        }
        void* pLocal16 = sub_0000000141A15C20(pLocal1, (long long)pArg2->p00, (Object_141A15C20*)pArg3);
        if ((long long)pLocal16 < 0)
        {
            return *(int*)((char*)&pLocal16 + 0);
        }
        unsigned long long nLocal17;
        if (pLocal16 == (void*)(nLocal17 = (1ULL << pArg3->n00 * 7) - 1))
        {
            return -2;
        }
        pArg2->p00 = (Object_141A25DC0_3*)((char*)pArg2->p00 + pArg3->n00);
        if (nLocal13 >= 0 && (long long)pArg2->p00 > nLocal13)
        {
            return -2;
        }
        if (!pLocal16)
        {
            continue;
        }
        if (nLocal13 >= 0 && (long long)pArg2->p00 + (long long)pLocal16 > nLocal13)
        {
            return -2;
        }
        if (pLocal15 == (void*)231)
        {
            pArg3->n00 = *(int*)((char*)&pLocal16 + 0);
            if ((long long)pArg2->p00 + (long long)pLocal16 > nLocal4)
            {
                return -3;
            }
            pLocal10 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal1, (long long)pArg2->p00, (long long)pLocal16);
            if ((long long)pLocal10 < 0)
            {
                return *(int*)((char*)&pLocal10 + 0);
            }
            pLocal11 = (void*)((long long)pArg2->p00 + (long long)pLocal16);
            if (nLocal12)
            {
                break;
            }
        }
        else
        {
            if (pLocal15 == (void*)160)
            {
                nLocal12 = 1;
                break;
            }
            else
            {
                if (pLocal15 == (void*)163)
                {
                    nLocal12 = 1;
                    break;
                }
            }
        }
        pArg2->p00 = (Object_141A25DC0_3*)((long long)pArg2->p00 + (long long)pLocal16);
        if (nLocal13 >= 0 && (long long)pArg2->p00 > nLocal13)
        {
            return -2;
        }
    }
    if (nLocal13 >= 0 && (long long)pArg2->p00 > nLocal13)
    {
        return -2;
    }
    if ((long long)pLocal10 < 0)
    {
        return -2;
    }
    if (!nLocal12)
    {
        return -2;
    }
    pArg1->p18 = pLocal11;
    pArg1->p28 = pLocal10;
    if ((long long)pLocal5 >= 0)
    {
        pArg1->n20 = nLocal13 - (long long)pArg1->p08;
    }
    return 0;
}
