// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8F080;
struct Object_142D8F080_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142D8F080
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142D8F080_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_000000014037F480(void*, void*, unsigned char);   // 0x000000014037F480
void* sub_0000000140502720(void*, void*, void*, unsigned char);   // 0x0000000140502720
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void sub_0000000142D959D0(void*);   // 0x0000000142D959D0
void sub_0000000142D98BE0(void*, void*);   // 0x0000000142D98BE0
void* sub_0000000142D98F70(void*, void*);   // 0x0000000142D98F70
// iblis: differs the result is used here

// 0x0000000142D8F080
void* sub_0000000142D8F080(Object_142D8F080_1* pArg1, Object_142D8F080* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_00000001405032F0(pArg2->p00, (char*)pArg2->p00 + pArg2->n08, pArg1->p00);
            unsigned char nLocal2;
            sub_000000014037F480(pLocal1, (char*)pArg1->p00 + pArg1->n08, nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_00000001405032F0(pArg2->p00, (char*)pArg2->p00 + pArg1->n08, pArg1->p00);
                unsigned char nLocal4;
                sub_0000000140502720((char*)pArg2->p00 + pArg1->n08, (char*)pArg2->p00 + pArg2->n08, pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_000000014037F480(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal5);
                sub_0000000142D959D0(pArg1);
                void* pLocal6 = sub_0000000142D98F70(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_0000000140502720(pArg2->p00, (char*)pArg2->p00 + pArg2->n08, pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                sub_0000000142D98BE0(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}
