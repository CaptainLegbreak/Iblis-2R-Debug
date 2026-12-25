// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A233B0;
struct Object_141A23690_1;
struct Object_141A238D0;
struct Object_141A238D0_1;
struct Object_141A238D0_2;
struct Object_141A238D0_3;
struct Object_141A238D0_4;
struct Object_141A238D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_141A238D0_1
{
    void* p00;                          // 0x00
};
struct Object_141A238D0_2
{
    void* p00;                          // 0x00
};
struct Object_141A238D0_3
{
    void* p00;                          // 0x00
};
struct Object_141A238D0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000141A233B0(Object_141A233B0*, void*);   // 0x0000000141A233B0
void* sub_0000000141A23690(Object_141A23690_1*, void*);   // 0x0000000141A23690

// 0x0000000141A238D0
bool sub_0000000141A238D0(Object_141A238D0* pArg1, long long nArg2, void* pArg3, Object_141A238D0_1* pArg4, Object_141A238D0_3* pArg5)
{
    if (nArg2 < 0 || !pArg3 || !pArg1->p28 || !pArg1->n30)
    {
        return false;
    }
    void* pLocal1 = pArg1->p28;
    Object_141A238D0_2* pLocal2 = (Object_141A238D0_2*)pLocal1;
    void* pLocal3 = (void**)pLocal1 + pArg1->n30;
    void* pLocal4 = pLocal3;
    pArg4->p00 = pLocal2->p00;
    if (!pArg4->p00)
    {
        return false;
    }
    void* pLocal5 = pArg4->p00;
    if (nArg2 <= (long long)sub_0000000141A233B0((Object_141A233B0*)pLocal5, pArg1->p00))
    {
        void* pLocal6 = pArg4->p00;
        pArg5->p00 = sub_0000000141A23690((Object_141A23690_1*)pLocal6, pArg3);
        return pArg5->p00 != 0;
    }
    while (pLocal2 < pLocal4)
    {
        Object_141A238D0_4* pLocal7 = (Object_141A238D0_4*)((void**)pLocal2 + (((long long)((char*)pLocal4 - (char*)pLocal2) >> 3) / 2));
        if (pLocal7 >= pLocal3)
        {
            return false;
        }
        void* pLocal8 = pLocal7->p00;
        if (!pLocal8)
        {
            return false;
        }
        void* pLocal9 = sub_0000000141A233B0((Object_141A233B0*)pLocal8, pArg1->p00);
        if ((long long)pLocal9 <= nArg2)
        {
            pLocal2 = (Object_141A238D0_2*)(&pLocal7->n08);
        }
        else
        {
            pLocal4 = pLocal7;
        }
        if (pLocal2 > pLocal4)
        {
            return false;
        }
    }
    if (pLocal2 != pLocal4 || pLocal2 > pLocal3 || pLocal2 <= pLocal1)
    {
        return false;
    }
    pLocal2 = (Object_141A238D0_2*)((char*)pLocal2 - 8);
    pArg4->p00 = pLocal2->p00;
    void* pLocal10;
    if (!pArg4->p00 || (pLocal10 = pArg4->p00, (long long)sub_0000000141A233B0((Object_141A233B0*)pLocal10, pArg1->p00) > nArg2))
    {
        return false;
    }
    void* pLocal11 = pArg4->p00;
    pArg5->p00 = sub_0000000141A23690((Object_141A23690_1*)pLocal11, pArg3);
    return pArg5->p00 != 0;
}
