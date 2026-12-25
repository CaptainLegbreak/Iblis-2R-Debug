// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145170400;
struct Object_145170400_1;
struct Object_145170400_1
{
    Object_145170400_1* p00;                // 0x00
};
struct Object_145170400
{
    unsigned long long n00;                 // 0x00
    Object_145170400_1** p08;               // 0x08
};

void* sub_0000000145160E90(void*, void*);   // 0x0000000145160E90
void* sub_0000000145160EB0(void*, void*);   // 0x0000000145160EB0
void* sub_000000014516BC30(void*, int);   // 0x000000014516BC30
void* sub_0000000145170250(void*, void*);   // 0x0000000145170250
void sub_0000000145172400(void*, void*);   // 0x0000000145172400
void sub_00000001451724F0(void*, void*);   // 0x00000001451724F0

// 0x0000000145170400
void sub_0000000145170400(Object_145170400* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145160E90(&nLocal2, sub_0000000145170250(pArg1, &nLocal1));
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000145160EB0(&nLocal4, sub_0000000145170250(pArg1, &nLocal3));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal5 = 0; nLocal5 < pArg1->n00; ++nLocal5)
        {
            Object_145170400_1* pLocal6 = pArg1->p08[nLocal5];
            while (pLocal6)
            {
                Object_145170400_1* pLocal7 = pLocal6->p00;
                sub_000000014516BC30(pLocal6, 0);
                sub_00000001451724F0(&nLocal4, pLocal6);
                pLocal6 = pLocal7;
            }
        }
        sub_0000000145172400(&nLocal2, pArg1->p08);
        pArg1->p08 = nullptr;
    }
}
