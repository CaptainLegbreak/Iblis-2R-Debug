// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE4B10;
struct Object_142DE4B10_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142DE4B10
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142DE4B10_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_0000000142DCADA0(void*, void*, unsigned char);   // 0x0000000142DCADA0
void sub_0000000142DCB6D0(void*, void*, void*, unsigned char);   // 0x0000000142DCB6D0
void* sub_0000000142DCD330(void*, void*, void*);   // 0x0000000142DCD330
void sub_0000000142E64950(void*);   // 0x0000000142E64950
void sub_0000000142E67030(void*, void*);   // 0x0000000142E67030
void* sub_0000000142E67BE0(void*, void*);   // 0x0000000142E67BE0

// 0x0000000142DE4B10
void* sub_0000000142DE4B10(Object_142DE4B10_1* pArg1, Object_142DE4B10* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_0000000142DCD330(pArg2->p00, (void**)pArg2->p00 + (pArg2->n08), pArg1->p00);
            unsigned char nLocal2;
            sub_0000000142DCADA0(pLocal1, (void**)pArg1->p00 + (pArg1->n08), nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_0000000142DCD330(pArg2->p00, (void**)pArg2->p00 + (pArg1->n08), pArg1->p00);
                unsigned char nLocal4;
                sub_0000000142DCB6D0((void**)pArg2->p00 + (pArg1->n08), (void**)pArg2->p00 + (pArg2->n08), pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_0000000142DCADA0(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), nLocal5);
                sub_0000000142E64950(pArg1);
                void* pLocal6 = sub_0000000142E67BE0(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_0000000142DCB6D0(pArg2->p00, (void**)pArg2->p00 + (pArg2->n08), pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                sub_0000000142E67030(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}
