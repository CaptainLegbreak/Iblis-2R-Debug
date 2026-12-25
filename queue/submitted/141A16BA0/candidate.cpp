// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15FD0;
struct Object_141A163C0;
struct Object_141A172B0;
struct Object_141A16BA0;
struct Object_141A16BA0_1;
struct Object_141A16BA0
{
    long long n00;                      // 0x00
};
struct Object_141A16BA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Interface_141A16BA0
{
    virtual int vf0(void*, int, void*);
    virtual int vf1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void sub_0000000141A172B0(Object_141A172B0*);   // 0x0000000141A172B0

// 0x0000000141A16BA0
void* sub_0000000141A16BA0(Object_141A16BA0_1* pArg1, void* pArg2, Object_141A16BA0* pArg3)
{
    if (!pArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    void* pLocal4;
    long long nLocal3;
    int nLocal2 = ((Interface_141A16BA0*)pArg2)->vf1(&nLocal3, &pLocal4);
    if (nLocal2 < 0)
    {
        return (void*)(long long)nLocal2;
    }
    pArg3->n00 = 0;
    void* pLocal5 = (long long)pLocal4 >= 0x400 ? (void*)1024 : pLocal4;
    unsigned char nLocal6 = 26;
    unsigned char nLocal7 = 0;
    while (pArg3->n00 < (long long)pLocal5)
    {
        nLocal2 = ((Interface_141A16BA0*)pArg2)->vf0((void*)pArg3->n00, 1, &nLocal7);
        if (nLocal2 < 0)
        {
            return (void*)(long long)nLocal2;
        }
        else
        {
            if (nLocal2 > 0)
            {
                return (void*)0xFFFFFFFFFFFFFFFDULL;
            }
        }
        if (nLocal7 == 26)
        {
            break;
        }
        ++pArg3->n00;
    }
    long nLocal8 = 0;
    void* pLocal9 = sub_0000000141A15DE0(pArg2, (void*)pArg3->n00, &nLocal8);
    if (pLocal9 == (void*)-3)
    {
        return (void*)0xFFFFFFFFFFFFFFFDULL;
    }
    if (nLocal8 != 4 || pLocal9 != (void*)0x1A45DFA3)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    pArg3->n00 += 4;
    void* pLocal1 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg2, pArg3->n00, *&nLocal8);
    if ((long long)pLocal1 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    else
    {
        if ((long long)pLocal1 > 0)
        {
            return (void*)0xFFFFFFFFFFFFFFFDULL;
        }
    }
    if ((int)nLocal8 < 1 || (int)nLocal8 > 8)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    if (nLocal3 >= 0 && nLocal3 - pArg3->n00 < (long long)(int)nLocal8)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    if ((long long)((char*)pLocal4 - pArg3->n00) < (long long)(int)nLocal8)
    {
        return (void*)(pArg3->n00 + (long long)(int)nLocal8);
    }
    pLocal1 = sub_0000000141A15C20(pArg2, (void*)pArg3->n00, &nLocal8);
    if ((long long)pLocal1 < 0)
    {
        return pLocal1;
    }
    pArg3->n00 += (long long)(int)nLocal8;
    if (nLocal3 >= 0 && nLocal3 - pArg3->n00 < (long long)pLocal1)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    if ((long long)((char*)pLocal4 - pArg3->n00) < (long long)pLocal1)
    {
        return (void*)(pArg3->n00 + (long long)pLocal1);
    }
    long long nLocal10 = pArg3->n00 + (long long)pLocal1;
    sub_0000000141A172B0((Object_141A172B0*)pArg1);
    while (pArg3->n00 < nLocal10)
    {
        long long nLocal11;
        long long nLocal12;
        nLocal2 = sub_0000000141A164F0(pArg2, (long long*)pArg3, nLocal10, &nLocal11, &nLocal12);
        if (nLocal2 < 0)
        {
            return (void*)(long long)nLocal2;
        }
        if (!nLocal12)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        if (nLocal11 == 0x4286)
        {
            pArg1->p00 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
            if ((long long)pArg1->p00 <= 0)
            {
                return (void*)0xFFFFFFFFFFFFFFFEULL;
            }
        }
        else
        {
            if (nLocal11 == 0x42F7)
            {
                pArg1->p08 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
                if ((long long)pArg1->p08 <= 0)
                {
                    return (void*)0xFFFFFFFFFFFFFFFEULL;
                }
            }
            else
            {
                if (nLocal11 == 0x42F2)
                {
                    pArg1->p10 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
                    if ((long long)pArg1->p10 <= 0)
                    {
                        return (void*)0xFFFFFFFFFFFFFFFEULL;
                    }
                }
                else
                {
                    if (nLocal11 == 0x42F3)
                    {
                        pArg1->p18 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
                        if ((long long)pArg1->p18 <= 0)
                        {
                            return (void*)0xFFFFFFFFFFFFFFFEULL;
                        }
                    }
                    else
                    {
                        if (nLocal11 == 0x4282)
                        {
                            if (pArg1->p20)
                            {
                                return (void*)0xFFFFFFFFFFFFFFFEULL;
                            }
                            nLocal2 = sub_0000000141A163C0((Object_141A163C0*)pArg2, (void*)pArg3->n00, nLocal12, (unsigned char**)(&pArg1->p20));
                            if (nLocal2)
                            {
                                return (void*)(long long)nLocal2;
                            }
                        }
                        else
                        {
                            if (nLocal11 == 0x4287)
                            {
                                pArg1->p28 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
                                if ((long long)pArg1->p28 <= 0)
                                {
                                    return (void*)0xFFFFFFFFFFFFFFFEULL;
                                }
                            }
                            else
                            {
                                if (nLocal11 == 0x4285)
                                {
                                    pArg1->p30 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, pArg3->n00, nLocal12);
                                    if ((long long)pArg1->p30 <= 0)
                                    {
                                        return (void*)0xFFFFFFFFFFFFFFFEULL;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        pArg3->n00 += nLocal12;
    }
    if (pArg3->n00 != nLocal10)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    if (!pArg1->p20 || (long long)pArg1->p30 <= 0 || (long long)pArg1->p28 <= 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    if ((long long)pArg1->p10 <= 0 || (long long)pArg1->p10 > 4 || (long long)pArg1->p18 <= 0 || (long long)pArg1->p18 > 8)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    return 0;
}
