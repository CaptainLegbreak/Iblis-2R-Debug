// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15FD0;
struct Object_141A16270;
struct Object_141A188C0_1;
struct Object_141A18C80;
struct Object_141A18D50;
struct Object_141A28090;
struct Object_141A28090_1;
struct Object_141A28090_2;
struct Object_141A28090_3;
struct Object_141A28090
{
    Object_141A28090_1* p00;            // 0x00
    char _unk0x08[0x28];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_141A28090_1
{
    void* p00;                          // 0x00
};
struct Object_141A28090_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141A28090_3
{
    void* p00;                          // 0x00
};
struct Interface_141A28090
{
    virtual int vf0(void*, int, void*);
};
struct Interface_141A28090_1
{
    virtual void* vf0(int);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A16270(Object_141A16270*, long long, long long, long long*);   // 0x0000000141A16270
void* sub_0000000141A18C80(Object_141A18C80*, void*, int, void*, void*, void*, void*, void*, void*, Object_141A188C0_1*);   // 0x0000000141A18C80
int sub_0000000141A18D50(Object_141A18D50*);   // 0x0000000141A18D50
void* sub_0000000141A347B0(void*);   // 0x0000000141A347B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A28090
int sub_0000000141A28090(Object_141A28090* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    pArg1->p30 || (_wassert(L"m_entries", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BF9), 0);
    pArg1->n38 > 0 || (_wassert(L"m_entries_size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BFA), 0);
    pArg1->n3C >= 0 || (_wassert(L"m_entries_count >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BFB), 0);
    pArg1->n3C < pArg1->n38 || (_wassert(L"m_entries_count < m_entries_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BFC), 0);
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = pArg2;
    void* pLocal4 = (char*)pArg2 + nArg3;
    void* pLocal5 = (void*)1;
    void* pLocal6 = 0;
    void* pLocal7 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal8 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal9 = (void*)0xFFFFFFFFFFFFFFFFULL;
    Object_141A28090_2 tLocal10;
    sub_0000000141A347B0(&tLocal10);
    while ((long long)pLocal3 < (long long)pLocal4)
    {
        int nLocal12;
        void* pLocal11 = sub_0000000141A15DE0(pLocal2, pLocal3, &nLocal12);
        if ((long long)pLocal11 < 0 || (long long)(&((char*)pLocal3)[nLocal12]) > (long long)pLocal4)
        {
            return -2;
        }
        pLocal3 = &((char*)pLocal3)[nLocal12];
        long long nLocal13 = (long long)sub_0000000141A15C20(pLocal2, pLocal3, &nLocal12);
        nLocal13 >= 0 || (_wassert(L"size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C1B), 0);
        (long long)(&((char*)pLocal3)[nLocal12]) <= (long long)pLocal4 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C1C), 0);
        pLocal3 = &((char*)pLocal3)[nLocal12];
        unsigned char nLocal14 = 1;
        if (pLocal11 == (void*)161)
        {
            if ((long long)pLocal8 < 0)
            {
                pLocal8 = pLocal3;
                pLocal9 = (void*)nLocal13;
            }
        }
        else
        {
            if (pLocal11 == (void*)155)
            {
                if (nLocal13 > 8)
                {
                    return -2;
                }
                pLocal7 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal2, (long long)pLocal3, nLocal13);
                if ((long long)pLocal7 < 0)
                {
                    return -2;
                }
            }
            else
            {
                if (pLocal11 == (void*)251)
                {
                    if (nLocal13 > 8 || nLocal13 <= 0)
                    {
                        return -2;
                    }
                    int nLocal15 = *(int*)((char*)&nLocal13 + 0);
                    long long nLocal17;
                    int nLocal16 = sub_0000000141A16270((Object_141A16270*)pLocal2, (long long)pLocal3, (long long)nLocal15, &nLocal17);
                    !nLocal16 || (_wassert(L"status == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C37), 0);
                    if (nLocal16)
                    {
                        return -1;
                    }
                    if (nLocal17 <= 0)
                    {
                        pLocal5 = (void*)nLocal17;
                    }
                    else
                    {
                        pLocal6 = (void*)nLocal17;
                    }
                }
                else
                {
                    if (pLocal11 == (void*)0x75A1)
                    {
                        tLocal10.p00 = pLocal3;
                        tLocal10.p08 = (void*)nLocal13;
                        nLocal14 = 0;
                    }
                    else
                    {
                        if (pLocal11 == (void*)166)
                        {
                            nLocal14 = 0;
                        }
                        else
                        {
                            if (pLocal11 == (void*)238)
                            {
                                unsigned char nLocal18 = 0;
                                int nLocal19 = ((Interface_141A28090*)pLocal2)->vf0(pLocal3, 1, &nLocal18);
                                if (nLocal19 < 0)
                                {
                                    return -2;
                                }
                                else
                                {
                                    if (nLocal19 > 0)
                                    {
                                        return -3;
                                    }
                                }
                                void* pLocal20 = (void*)(unsigned long long)(unsigned int)nLocal18;
                            }
                            else
                            {
                                if (pLocal11 == (void*)165)
                                {
                                    void* pLocal21 = pLocal3;
                                    void* pLocal22 = (void*)nLocal13;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (nLocal14)
        {
            pLocal3 = (char*)pLocal3 + nLocal13;
        }
        if ((long long)pLocal3 > (long long)pLocal4)
        {
            return -2;
        }
    }
    if ((long long)pLocal8 < 0)
    {
        return -2;
    }
    if (pLocal3 != pLocal4)
    {
        return -2;
    }
    (long long)pLocal9 >= 0 || (_wassert(L"bsize >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C5B), 0);
    int nLocal23 = pArg1->n3C;
    void* pLocal24 = (void**)pArg1->p30 + nLocal23;
    Object_141A28090_3* pLocal25 = (Object_141A28090_3*)pLocal24;
    void* pLocal26 = sub_00000001437D5860((void*)144, g_00000001483CA1F1);
    pLocal25->p00 = pLocal26 ? sub_0000000141A18C80((Object_141A18C80*)pLocal26, pArg1, nLocal23, pLocal8, pLocal9, pLocal5, pLocal6, pLocal7, pArg4, (Object_141A188C0_1*)(&tLocal10)) : 0;
    if (!pLocal25->p00)
    {
        return -1;
    }
    void* pLocal27 = pLocal25->p00;
    int nLocal1 = sub_0000000141A18D50((Object_141A18D50*)pLocal27);
    if (!nLocal1)
    {
        ++pArg1->n3C;
        return 0;
    }
    void* pLocal28 = pLocal25->p00;
    void* pLocal29;
    if (pLocal28)
    {
        pLocal29 = ((Interface_141A28090_1*)pLocal28)->vf0(1);
    }
    else
    {
        pLocal29 = 0;
    }
    pLocal25->p00 = 0;
    return nLocal1;
}
