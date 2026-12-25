// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15DE0;
struct Object_141A289B0;
struct Object_141A28AE0;
struct Object_141A28AE0
{
    void* p00;                          // 0x00
};
struct Interface_141A28AE0
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A289B0(Object_141A289B0*, void*, void*, void*, void*);   // 0x0000000141A289B0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000141A28AE0
void* sub_0000000141A28AE0(void* pArg1, void* pArg2, Object_141A28AE0* pArg3)
{
    if (!pArg1 || (long long)pArg2 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    pArg3->p00 = 0;
    long long nLocal4;
    long long nLocal5;
    int nLocal3 = ((Interface_141A28AE0*)pArg1)->vf1(&nLocal4, &nLocal5);
    if (nLocal3 < 0)
    {
        return (void*)(long long)nLocal3;
    }
    if (nLocal5 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (nLocal4 >= 0 && nLocal5 > nLocal4)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    for (;;)
    {
        if (nLocal4 >= 0 && (long long)pArg2 >= nLocal4)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        long nLocal6;
        void* pLocal1 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1, (long long)pArg2, *&nLocal6);
        if (pLocal1)
        {
            return pLocal1;
        }
        if (nLocal4 >= 0 && (long long)(&((char*)pArg2)[nLocal6]) > nLocal4)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        if ((long long)(&((char*)pArg2)[nLocal6]) > nLocal5)
        {
            return &((char*)pArg2)[nLocal6];
        }
        void* pLocal7 = pArg2;
        void* pLocal8 = sub_0000000141A15DE0(pArg1, pArg2, (Object_141A15DE0*)(&nLocal6));
        if ((long long)pLocal8 < 0)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        pArg2 = &((char*)pArg2)[nLocal6];
        pLocal1 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1, (long long)pArg2, *&nLocal6);
        if (pLocal1)
        {
            return pLocal1;
        }
        if (nLocal4 >= 0 && (long long)(&((char*)pArg2)[nLocal6]) > nLocal4)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        if ((long long)(&((char*)pArg2)[nLocal6]) > nLocal5)
        {
            return &((char*)pArg2)[nLocal6];
        }
        long long nLocal2 = (long long)sub_0000000141A15C20(pArg1, pArg2, &nLocal6);
        if (nLocal2 < 0)
        {
            return (void*)nLocal2;
        }
        pArg2 = &((char*)pArg2)[nLocal6];
        unsigned long long nLocal10 = ((long long)((void*)1) << nLocal6 * 7) - 1;
        if (pLocal8 == (void*)0x18538067)
        {
            if (nLocal2 == nLocal10)
            {
                nLocal2 = -1;
            }
            else
            {
                if (nLocal4 < 0)
                {
                    nLocal2 = -1;
                }
                else
                {
                    if ((long long)((char*)pArg2 + nLocal2) > nLocal4)
                    {
                        nLocal2 = -1;
                    }
                }
            }
            void* pLocal11 = sub_00000001437D5860((void*)184, g_00000001483CA1F1);
            pArg3->p00 = pLocal11 ? sub_0000000141A289B0((Object_141A289B0*)pLocal11, pArg1, pLocal7, pArg2, (void*)nLocal2) : 0;
            if (!pArg3->p00)
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            return 0;
        }
        if (nLocal2 == nLocal10)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        if (nLocal4 >= 0 && (long long)((char*)pArg2 + nLocal2) > nLocal4)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        if ((long long)((char*)pArg2 + nLocal2) > nLocal5)
        {
            return (char*)pArg2 + nLocal2;
        }
        pArg2 = (char*)pArg2 + nLocal2;
    }
}
