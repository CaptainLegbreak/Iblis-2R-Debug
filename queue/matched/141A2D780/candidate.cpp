// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Tag;
struct Object_141A2D780;
struct Object_141A2D780_1;
struct Object_141A2D780_2;
struct Object_141A2D780_3;
struct Object_141A2D780_4;
struct Object_141A2D780_5;
struct Object_141A2D780_6;
struct Object_141A2D780_7;
struct Object_141A2D780_8;
struct Object_141A2D780_9;
struct Tag;
struct Object_141A2D780
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2D780_1
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_141A2D780_2
{
    int n00;                            // 0x00
};
struct Object_141A2D780_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2D780_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2D780_5
{
    Object_141A2D780_6* p00;            // 0x00
};
struct Object_141A2D780_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2D780_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2D780_8
{
    Object_141A2D780_7* p00;            // 0x00
};
struct Object_141A2D780_9
{
    void* p00;                          // 0x00
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]

// 0x0000000141A2D780
bool sub_0000000141A2D780(Object_141A2D780_1* pArg1, Object_141A2D780* pArg2)
{
    if (!pArg2 || pArg2->n10 < 0)
    {
        return false;
    }
    int nLocal1 = pArg1->nA8 + pArg1->nAC;
    Object_141A2D780_2* pLocal2 = (Object_141A2D780_2*)(&pArg1->nB0);
    int nLocal3 = pArg2->n10;
    if (pLocal2->n00 < nLocal1 || nLocal3 != pArg1->nA8)
    {
        return false;
    }
    if (nLocal1 >= pLocal2->n00)
    {
        int nLocal4 = pLocal2->n00 <= 0 ? 0x800 : pLocal2->n00 << 1;
        void* pLocal5 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal4];
        if (!pLocal5)
        {
            return false;
        }
        Object_141A2D780_4* pLocal6 = (Object_141A2D780_4*)pLocal5;
        Object_141A2D780_3* pLocal7 = (Object_141A2D780_3*)pArg1->pA0;
        void* pLocal8 = (void**)pLocal7 + nLocal1;
        while (pLocal7 != pLocal8)
        {
            void* pLocal9 = pLocal7->p00;
            pLocal7 = (Object_141A2D780_3*)(&pLocal7->n08);
            pLocal6->p00 = pLocal9;
            pLocal6 = (Object_141A2D780_4*)(&pLocal6->n08);
        }
        delete[] (char*)pArg1->pA0;
        pArg1->pA0 = pLocal5;
        pLocal2->n00 = nLocal4;
    }
    if (pArg1->nAC > 0)
    {
        Object_141A2D780_5* pLocal10 = (Object_141A2D780_5*)((void**)pArg1->pA0 + pArg1->nA8);
        if (!pLocal10->p00 || pLocal10->p00->n10 >= 0)
        {
            return false;
        }
        Object_141A2D780_9* pLocal11 = (Object_141A2D780_9*)((void**)pLocal10 + pArg1->nAC);
        if (pLocal11 >= (void*)((void**)pArg1->pA0 + pLocal2->n00))
        {
            return false;
        }
        for (;;)
        {
            Object_141A2D780_8* pLocal12 = (Object_141A2D780_8*)((char*)pLocal11 - 8);
            if (pLocal12->p00->n10 >= 0)
            {
                return false;
            }
            pLocal11->p00 = pLocal12->p00;
            pLocal11 = (Object_141A2D780_9*)pLocal12;
            if ((void*)pLocal11 == pLocal10)
            {
                break;
            }
        }
    }
    ((long long*)pArg1->pA0)[nLocal3] = (long long)pArg2;
    ++pArg1->nA8;
    return true;
}
