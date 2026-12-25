// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14059B5C0;
struct Object_14059B5C0_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14059B5C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14059B5C0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_000000014037F4A0(void*, void*, unsigned char);   // 0x000000014037F4A0
void sub_0000000140392B80(void*);   // 0x0000000140392B80
void sub_00000001403952B0(void*, void*);   // 0x00000001403952B0
void* sub_0000000140395C90(void*, void*);   // 0x0000000140395C90
void sub_000000014059B070(void*, void*, void*, unsigned char);   // 0x000000014059B070
void* sub_000000014059B0F0(void*, void*, void*);   // 0x000000014059B0F0

// 0x000000014059B5C0
void* sub_000000014059B5C0(Object_14059B5C0_1* pArg1, Object_14059B5C0* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_000000014059B0F0(pArg2->p00, (int*)pArg2->p00 + (pArg2->n08), pArg1->p00);
            unsigned char nLocal2;
            sub_000000014037F4A0(pLocal1, (int*)pArg1->p00 + (pArg1->n08), nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_000000014059B0F0(pArg2->p00, (int*)pArg2->p00 + (pArg1->n08), pArg1->p00);
                unsigned char nLocal4;
                sub_000000014059B070((int*)pArg2->p00 + (pArg1->n08), (int*)pArg2->p00 + (pArg2->n08), pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_000000014037F4A0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal5);
                sub_0000000140392B80(pArg1);
                void* pLocal6 = sub_0000000140395C90(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_000000014059B070(pArg2->p00, (int*)pArg2->p00 + (pArg2->n08), pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                sub_00000001403952B0(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}
