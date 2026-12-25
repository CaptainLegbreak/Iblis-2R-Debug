// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Tag;
struct Object_141A2DAB0;
struct Object_141A2DAB0_1;
struct Object_141A2DAB0_2;
struct Object_141A2DAB0_3;
struct Object_141A2DAB0_4;
struct Object_141A2DAB0_5;
struct Object_141A2DAB0_6;
struct Object_141A2DAB0_7;
struct Object_141A2DAB0_8;
struct Tag;
struct Object_141A2DAB0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2DAB0_1
{
    char _unk0x00[0xA0];
    Object_141A2DAB0_8* pA0;            // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_141A2DAB0_2
{
    int n00;                            // 0x00
};
struct Object_141A2DAB0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2DAB0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2DAB0_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2DAB0_6
{
    Object_141A2DAB0_5* p00;            // 0x00
};
struct Object_141A2DAB0_7
{
    void* p00;                          // 0x00
};
struct Object_141A2DAB0_8
{
    long long a00[1];
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]

// 0x0000000141A2DAB0
bool sub_0000000141A2DAB0(Object_141A2DAB0_1* pArg1, Object_141A2DAB0* pArg2, long long nArg3)
{
    if (!pArg2 || pArg2->n10 >= 0 || nArg3 < (long long)pArg1->nA8)
    {
        return false;
    }
    int nLocal1 = pArg1->nA8 + pArg1->nAC;
    Object_141A2DAB0_2* pLocal2 = (Object_141A2DAB0_2*)(&pArg1->nB0);
    if (pLocal2->n00 < nLocal1)
    {
        return false;
    }
    if (nLocal1 >= pLocal2->n00)
    {
        int nLocal3 = pLocal2->n00 <= 0 ? 0x800 : pLocal2->n00 << 1;
        void* pLocal4 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal3];
        if (!pLocal4)
        {
            return false;
        }
        Object_141A2DAB0_4* pLocal5 = (Object_141A2DAB0_4*)pLocal4;
        Object_141A2DAB0_3* pLocal6 = (Object_141A2DAB0_3*)pArg1->pA0;
        void* pLocal7 = (void**)pLocal6 + nLocal1;
        while (pLocal6 != pLocal7)
        {
            void* pLocal8 = pLocal6->p00;
            pLocal6 = (Object_141A2DAB0_3*)(&pLocal6->n08);
            pLocal5->p00 = pLocal8;
            pLocal5 = (Object_141A2DAB0_4*)(&pLocal5->n08);
        }
        delete[] (char*)pArg1->pA0;
        pArg1->pA0 = (Object_141A2DAB0_8*)pLocal4;
        pLocal2->n00 = nLocal3;
    }
    if (!pArg1->pA0)
    {
        return false;
    }
    void* pLocal9 = (void**)pArg1->pA0 + (nArg3);
    Object_141A2DAB0_7* pLocal10 = (Object_141A2DAB0_7*)((void**)pArg1->pA0 + nLocal1);
    if (pLocal10 < pLocal9 || pLocal10 >= (void*)((void**)pArg1->pA0 + pLocal2->n00))
    {
        return false;
    }
    while (pLocal10 > pLocal9)
    {
        Object_141A2DAB0_6* pLocal11 = (Object_141A2DAB0_6*)((char*)pLocal10 - 8);
        if (pLocal11->p00->n10 >= 0)
        {
            return false;
        }
        pLocal10->p00 = pLocal11->p00;
        pLocal10 = (Object_141A2DAB0_7*)pLocal11;
    }
    pArg1->pA0->a00[nArg3] = (long long)pArg2;
    ++pArg1->nAC;
    return true;
}
