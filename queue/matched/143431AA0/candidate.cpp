// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427580;
struct Object_1434354F0;
struct Object_143439D90;
struct Object_14343C920;
struct Object_1434822A0;
struct Object_143431AA0;
struct Object_143431AA0_1;
struct Object_143431AA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143431AA0_1
{
    int n00;                            // 0x00
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427580(Object_143427580*, long long, void*);   // 0x0000000143427580
void* sub_0000000143433A30(void*, int);   // 0x0000000143433A30
int sub_00000001434354F0(Object_1434354F0*, unsigned int);   // 0x00000001434354F0
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void* sub_000000014343C920(Object_14343C920*, int);   // 0x000000014343C920
void sub_00000001434822A0(Object_1434822A0*, unsigned int, int, int*);   // 0x00000001434822A0

// 0x0000000143431AA0
void sub_0000000143431AA0(Object_143431AA0* pArg1, int nArg2, unsigned int nArg3, Object_143431AA0_1* pArg4)
{
    int nLocal1 = sub_00000001434354F0((Object_1434354F0*)pArg1->p00, nArg3);
    if (!(nLocal1 & 0x3FFFFF) && nArg2)
    {
        sub_00000001434822A0((Object_1434822A0*)pArg1->p00, nArg3, nLocal1 | nArg2, (int*)pArg4);
        return;
    }
    void* pLocal3;
    if (!(nLocal1 & 0x200000))
    {
        void* pLocal2 = operator new(88);
        pLocal3 = pLocal2 ? sub_0000000143439DC0((Object_143439D90*)pLocal2) : 0;
        if (!pLocal3)
        {
            pArg4->n00 = 7;
            return;
        }
        int nLocal4 = nLocal1 & 0x1FFFFF;
        nLocal1 = nLocal1 & 0xFFE00000 | 0x200000 | sub_00000001433FEE50(&pArg1->n08);
        sub_00000001434822A0((Object_1434822A0*)pArg1->p00, nArg3, nLocal1, (int*)pArg4);
        void* pLocal5 = &pArg1->n08;
        sub_0000000143427580((Object_143427580*)pLocal5, (long long)pLocal3, pArg4);
        if (nLocal4)
        {
            sub_000000014343C920((Object_14343C920*)pLocal3, nLocal4);
        }
    }
    else
    {
        void* pLocal6 = &pArg1->n08;
        pLocal3 = sub_0000000143433A30(pLocal6, nLocal1 & 0x1FFFFF);
    }
    sub_000000014343C920((Object_14343C920*)pLocal3, nArg2);
}
