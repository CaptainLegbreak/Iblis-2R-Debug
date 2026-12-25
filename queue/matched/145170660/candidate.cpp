// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145170660;
struct Object_145170660_1;
struct Object_145170660_1
{
    Object_145170660_1* p00;                // 0x00
};
struct Object_145170660
{
    unsigned long long n00;                 // 0x00
    Object_145170660_1** p08;               // 0x08
};

void* sub_0000000145160F10(void*, void*);   // 0x0000000145160F10
void* sub_0000000145160F30(void*, void*);   // 0x0000000145160F30
void* sub_00000001451702B0(void*, void*);   // 0x00000001451702B0
void sub_00000001451724A0(void*, void*);   // 0x00000001451724A0
void sub_0000000145172590(void*, void*);   // 0x0000000145172590

// 0x0000000145170660
void sub_0000000145170660(Object_145170660* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145160F10(&nLocal2, sub_00000001451702B0(pArg1, &nLocal1));
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000145160F30(&nLocal4, sub_00000001451702B0(pArg1, &nLocal3));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal5 = 0; nLocal5 < pArg1->n00; ++nLocal5)
        {
            Object_145170660_1* pLocal6 = pArg1->p08[nLocal5];
            while (pLocal6)
            {
                Object_145170660_1* pLocal7 = pLocal6->p00;
                sub_0000000145172590(&nLocal4, pLocal6);
                pLocal6 = pLocal7;
            }
        }
        sub_00000001451724A0(&nLocal2, pArg1->p08);
        pArg1->p08 = nullptr;
    }
}
