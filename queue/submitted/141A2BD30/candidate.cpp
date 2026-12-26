// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A23740;
struct Object_141A24520;
struct Object_141A27080;
struct Object_141A2C780;
struct Object_141A2BD30;
struct Object_141A2BD30_1;
struct Object_141A2BD30_2;
struct Object_141A2BD30_3;
struct Object_141A2BD30_4;
struct Object_141A2BD30_5;
struct Object_141A2BD30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x40];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    char _unk0x70[0x18];
    void* p88;                          // 0x88
    char _unk0x90[0x10];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
};
struct Object_141A2BD30_1
{
    Object_141A2BD30_2* p00;            // 0x00
};
struct Object_141A2BD30_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141A2BD30_3
{
    int n00;                            // 0x00
};
struct Object_141A2BD30_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141A2BD30_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Interface_141A2BD30
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A23740(Object_141A23740*, void*, void*, void*, void*, void*);   // 0x0000000141A23740
void* sub_0000000141A24520(Object_141A24520*, int, long long);   // 0x0000000141A24520
int sub_0000000141A25500(void*, void*, void*, void*);   // 0x0000000141A25500
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141A27080(Object_141A27080*);   // 0x0000000141A27080
void* sub_0000000141A27100(void*);   // 0x0000000141A27100
int sub_0000000141A2C780(Object_141A2C780*, long long*, void*);   // 0x0000000141A2C780
bool sub_0000000141A2D780(void*, void*);   // 0x0000000141A2D780
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000141A2BD30
int sub_0000000141A2BD30(Object_141A2BD30* pArg1, Object_141A2BD30_1* pArg2, Object_141A2BD30_3* pArg3)
{
    if ((long long)pArg1->p60 < 0)
    {
        return sub_0000000141A2C780((Object_141A2C780*)pArg1, (long long*)pArg2, pArg3);
    }
    void* pLocal2;
    long long nLocal3;
    int nLocal1 = ((Interface_141A2BD30*)pArg1->p00)->vf1(&pLocal2, &nLocal3);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    if ((long long)pLocal2 >= 0 && nLocal3 > (long long)pLocal2)
    {
        return -2;
    }
    void* pLocal4 = pArg1->n18 < 0 ? (void*)0xFFFFFFFFFFFFFFFFULL : (void*)((long long)pArg1->p10 + pArg1->n18);
    void* pLocal5 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal6 = (void*)0xFFFFFFFFFFFFFFFFULL;
    for (;;)
    {
        if ((long long)pLocal2 >= 0 && (long long)pArg1->p60 >= (long long)pLocal2)
        {
            return 1;
        }
        if ((long long)pLocal4 >= 0 && (long long)pArg1->p60 >= (long long)pLocal4)
        {
            return 1;
        }
        pArg2->p00 = (Object_141A2BD30_2*)pArg1->p60;
        if ((long long)(&pArg2->p00->n01) > nLocal3)
        {
            pArg3->n00 = 1;
            return -3;
        }
        long long nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg2->p00, *(long*)pArg3);
        if (nLocal7 < 0)
        {
            return *(int*)((char*)&nLocal7 + 0);
        }
        if (nLocal7 > 0)
        {
            return -3;
        }
        if ((long long)pLocal4 >= 0 && (long long)((char*)pArg2->p00 + pArg3->n00) > (long long)pLocal4)
        {
            return -2;
        }
        if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal3)
        {
            return -3;
        }
        void* pLocal8 = pArg2->p00;
        void* pLocal9 = sub_0000000141A15DE0(pArg1->p00, pLocal8, (Object_141A15DE0*)pArg3);
        if ((long long)pLocal9 < 0)
        {
            return -2;
        }
        pArg2->p00 = (Object_141A2BD30_2*)((char*)pArg2->p00 + pArg3->n00);
        if ((long long)(&pArg2->p00->n01) > nLocal3)
        {
            pArg3->n00 = 1;
            return -3;
        }
        nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg2->p00, *(long*)pArg3);
        if (nLocal7 < 0)
        {
            return *(int*)((char*)&nLocal7 + 0);
        }
        if (nLocal7 > 0)
        {
            return -3;
        }
        if ((long long)pLocal4 >= 0 && (long long)((char*)pArg2->p00 + pArg3->n00) > (long long)pLocal4)
        {
            return -2;
        }
        if ((long long)((char*)pArg2->p00 + pArg3->n00) > nLocal3)
        {
            return -3;
        }
        void* pLocal10 = sub_0000000141A15C20(pArg1->p00, (long long)pArg2->p00, (Object_141A15C20*)pArg3);
        if ((long long)pLocal10 < 0)
        {
            return *(int*)((char*)&pLocal10 + 0);
        }
        pArg2->p00 = (Object_141A2BD30_2*)((char*)pArg2->p00 + pArg3->n00);
        if (!pLocal10)
        {
            pArg1->p60 = pArg2->p00;
            continue;
        }
        unsigned long long nLocal11 = (1ULL << pArg3->n00 * 7) - 1;
        if ((long long)pLocal4 >= 0 && pLocal10 != (void*)nLocal11 && (long long)pArg2->p00 + (long long)pLocal10 > (long long)pLocal4)
        {
            return -2;
        }
        if (pLocal9 == (void*)0x1C53BB6B)
        {
            if (pLocal10 == (void*)nLocal11)
            {
                return -2;
            }
            void* pLocal13;
            void* pLocal12;
            if (!pArg1->p88 && (pLocal12 = (void*)((long long)((char*)pArg2->p00 - (char*)pLocal8) + (long long)pLocal10), pLocal13 = sub_00000001437D5860((void*)64, g_00000001483CA1F1), pArg1->p88 = pLocal13 ? sub_0000000141A23740((Object_141A23740*)pLocal13, pArg1, pArg2->p00, pLocal10, pLocal8, pLocal12) : 0, !pArg1->p88))
            {
                return -1;
            }
            pArg1->p60 = (void*)((long long)pArg2->p00 + (long long)pLocal10);
            continue;
        }
        if (pLocal9 != (void*)0x1F43B675)
        {
            if (pLocal10 == (void*)nLocal11)
            {
                return -2;
            }
            pArg1->p60 = (void*)((long long)pArg2->p00 + (long long)pLocal10);
            continue;
        }
        pLocal5 = (void*)((char*)pLocal8 - (char*)pArg1->p10);
        if (pLocal10 != (void*)nLocal11)
        {
            pLocal6 = pLocal10;
        }
        break;
    }
    if ((long long)pLocal5 < 0)
    {
        return -2;
    }
    int nLocal15;
    Object_141A2BD30_4 tLocal14;
    nLocal1 = sub_0000000141A25500(pArg1, pLocal5, &tLocal14, &nLocal15);
    if (nLocal1 < 0)
    {
        pArg2->p00 = (Object_141A2BD30_2*)tLocal14.p00;
        pArg3->n00 = nLocal15;
        return nLocal1;
    }
    int nLocal16 = pArg1->nA8;
    if (pArg1->nAC > 0)
    {
        if (nLocal16 >= pArg1->nB0)
        {
            return -2;
        }
        Object_141A2BD30_5* pLocal17 = (Object_141A2BD30_5*)((long long*)pArg1->pA0)[nLocal16];
        if (!pLocal17 || pLocal17->n10 >= 0)
        {
            return -2;
        }
        void* pLocal18 = sub_0000000141A27080((Object_141A27080*)pLocal17);
        if ((long long)pLocal18 < 0)
        {
            return -2;
        }
        if (pLocal18 == pLocal5)
        {
            if (!nLocal1)
            {
                return -2;
            }
            if ((long long)pLocal6 >= 0)
            {
                pArg2->p00 = (Object_141A2BD30_2*)((long long)pArg2->p00 + (long long)pLocal6);
            }
            else
            {
                void* pLocal19 = sub_0000000141A27100(pLocal17);
                if ((long long)pLocal19 <= 0)
                {
                    return -2;
                }
                pArg2->p00 = (Object_141A2BD30_2*)((long long)pLocal17->p08 + (long long)pLocal19);
            }
            pLocal17->n10 = nLocal16;
            ++pArg1->nA8;
            --pArg1->nAC;
            pArg1->p60 = pArg2->p00;
            if ((long long)pLocal4 >= 0 && (long long)pArg1->p60 > (long long)pLocal4)
            {
                return -2;
            }
            return 0;
        }
    }
    if (!nLocal1)
    {
        if ((long long)pLocal6 >= 0)
        {
            pArg2->p00 = (Object_141A2BD30_2*)((long long)pArg2->p00 + (long long)pLocal6);
        }
        if ((long long)pLocal2 >= 0 && (long long)pArg2->p00 >= (long long)pLocal2)
        {
            pArg1->p60 = pLocal2;
            return 1;
        }
        if ((long long)pLocal4 >= 0 && (long long)pArg2->p00 >= (long long)pLocal4)
        {
            pArg1->p60 = pLocal4;
            return 1;
        }
        pArg1->p60 = pArg2->p00;
        return 2;
    }
    void* pLocal20 = sub_0000000141A24520((Object_141A24520*)pArg1, nLocal16, (long long)pLocal5);
    if (!pLocal20)
    {
        return -1;
    }
    if (!sub_0000000141A2D780(pArg1, pLocal20))
    {
        void* pLocal21 = pLocal20;
        if (pLocal21)
        {
            tLocal14.p08 = sub_0000000141A354C0(pLocal21, 1);
        }
        else
        {
            tLocal14.p08 = 0;
        }
        return -1;
    }
    if ((long long)pLocal6 >= 0)
    {
        pArg2->p00 = (Object_141A2BD30_2*)((long long)pArg2->p00 + (long long)pLocal6);
        pArg1->p60 = pArg2->p00;
        if ((long long)pLocal4 > 0 && (long long)pArg1->p60 > (long long)pLocal4)
        {
            return -2;
        }
        return 0;
    }
    pArg1->p68 = pLocal20;
    pArg1->p60 = (void*)(-(long long)pArg2->p00);
    return 0;
}
