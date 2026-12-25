// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324D3A0;
struct Object_14324D820;
struct Object_14324D820
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410
void* sub_000000014324D3A0(Object_14324D3A0*);   // 0x000000014324D3A0

// 0x000000014324D820
void sub_000000014324D820(Object_14324D820* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    *(int*)((char*)&pLocal1 + 0) = 0;
    *(int*)((char*)&pLocal1 + 4) = 2;
    if (nArg2 < 2)
    {
        return;
    }
    if ((unsigned int)nArg2 > (unsigned int)(long long)sub_000000014324D3A0((Object_14324D3A0*)pArg1))
    {
        sub_0000000143241410((int*)pArg1->p08, 130);
        return;
    }
    if (nArg3 < 0)
    {
        nArg3 = -(-nArg3 % nArg2);
    }
    else
    {
        nArg3 = nArg3 % nArg2;
    }
    if (!nArg3)
    {
        return;
    }
    int nLocal2 = -1;
    int nLocal3 = -1;
    int nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        if (nLocal2 == nLocal3)
        {
            ++nLocal2;
            nLocal3 = nLocal2;
            pLocal1 = (void*)((long long*)pArg1->p10)[nLocal3];
        }
        nLocal3 += nArg3;
        if (nLocal3 >= nArg2)
        {
            nLocal3 -= nArg2;
        }
        else
        {
            if (nLocal3 < 0)
            {
                nLocal3 += nArg2;
            }
        }
        void* pLocal5 = (void*)((long long*)pArg1->p10)[nLocal3];
        ((long long*)pArg1->p10)[nLocal3] = (long long)pLocal1;
        pLocal1 = pLocal5;
    }
}
