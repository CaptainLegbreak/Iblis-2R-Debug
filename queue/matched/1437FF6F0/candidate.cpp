// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FF6F0;
struct Object_1437FF6F0_1;
struct Object_1437FF6F0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1437FF6F0
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
    char _unk0x18[0x10];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x16E4];
    unsigned short n1710;                   // 0x1710
    char _unk0x1712[0x2];
    int n1714;                              // 0x1714
};

extern Object_1437FF6F0_1 g_000000014827B870[];   // 0x000000014827B870
void sub_0000000143802C40(void*);   // 0x0000000143802C40

// 0x00000001437FF6F0
void sub_00000001437FF6F0(Object_1437FF6F0* pArg1)
{
    int nLocal1 = 3;
    if (pArg1->n1714 > 16 - nLocal1)
    {
        int nLocal2 = 2;
        pArg1->n1710 |= (unsigned short)nLocal2 << pArg1->n1714;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
        ++pArg1->n28;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
        ++pArg1->n28;
        pArg1->n1710 = (unsigned short)((unsigned short)nLocal2 >> 16 - pArg1->n1714);
        pArg1->n1714 = nLocal1 + pArg1->n1714 - 16;
    }
    else
    {
        pArg1->n1710 |= 2 << pArg1->n1714;
        pArg1->n1714 += nLocal1;
    }
    int nLocal3 = g_000000014827B870[256].n02;
    if (pArg1->n1714 > 16 - nLocal3)
    {
        int nLocal4 = g_000000014827B870[256].n00;
        pArg1->n1710 |= (unsigned short)nLocal4 << pArg1->n1714;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
        ++pArg1->n28;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
        ++pArg1->n28;
        pArg1->n1710 = (unsigned short)((unsigned short)nLocal4 >> 16 - pArg1->n1714);
        pArg1->n1714 = nLocal3 + pArg1->n1714 - 16;
    }
    else
    {
        pArg1->n1710 |= g_000000014827B870[256].n00 << pArg1->n1714;
        pArg1->n1714 += nLocal3;
    }
    sub_0000000143802C40(pArg1);
}
