// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143802010 Object_143802010;
typedef struct Object_143802010_1 Object_143802010_1;
typedef struct Object_143802010_2 Object_143802010_2;
struct Object_143802010_2
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_143802010_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_143802010
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
    char _unk0x18[0x10];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x16BC];
    unsigned char* p16E8;                   // 0x16E8
    char _unk0x16F0[0x4];
    unsigned int n16F4;                     // 0x16F4
    unsigned short* p16F8;                  // 0x16F8
    char _unk0x1700[0x10];
    unsigned short n1710;                   // 0x1710
    char _unk0x1712[0x2];
    int n1714;                              // 0x1714
};

extern unsigned char g_000000014827B400[];   // 0x000000014827B400
extern unsigned char g_000000014827B500[];   // 0x000000014827B500
extern int g_000000014827B700[];   // 0x000000014827B700
extern int g_000000014827B780[];   // 0x000000014827B780
extern int g_000000014827BD70[];   // 0x000000014827BD70
extern int g_000000014827BDF0[];   // 0x000000014827BDF0

// 0x0000000143802010
void sub_0000000143802010(Object_143802010* pArg1, Object_143802010_1* pArg2, Object_143802010_2* pArg3)
{
    unsigned int nLocal1 = 0;
    if (pArg1->n16F4 != 0)
    {
        do
        {
            unsigned int nLocal2 = pArg1->p16F8[(unsigned long long)nLocal1];
            int nLocal3 = pArg1->p16E8[(unsigned long long)nLocal1];
            ++nLocal1;
            if (nLocal2 == 0)
            {
                int nLocal4 = pArg2[nLocal3].n02;
                if (pArg1->n1714 > 16 - nLocal4)
                {
                    int nLocal5 = pArg2[nLocal3].n00;
                    pArg1->n1710 |= (unsigned short)nLocal5 << pArg1->n1714;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
                    ++pArg1->n28;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
                    ++pArg1->n28;
                    pArg1->n1710 = (unsigned short)((unsigned short)nLocal5 >> 16 - pArg1->n1714);
                    pArg1->n1714 = nLocal4 + pArg1->n1714 - 16;
                }
                else
                {
                    pArg1->n1710 |= pArg2[nLocal3].n00 << pArg1->n1714;
                    pArg1->n1714 += nLocal4;
                }
            }
            else
            {
                unsigned int nLocal6 = g_000000014827B400[nLocal3];
                int nLocal7 = pArg2[(unsigned long long)(nLocal6 + 257)].n02;
                if (pArg1->n1714 > 16 - nLocal7)
                {
                    int nLocal8 = pArg2[(unsigned long long)(nLocal6 + 257)].n00;
                    pArg1->n1710 |= (unsigned short)nLocal8 << pArg1->n1714;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
                    ++pArg1->n28;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
                    ++pArg1->n28;
                    pArg1->n1710 = (unsigned short)((unsigned short)nLocal8 >> 16 - pArg1->n1714);
                    pArg1->n1714 = nLocal7 + pArg1->n1714 - 16;
                }
                else
                {
                    pArg1->n1710 |= pArg2[(unsigned long long)(nLocal6 + 257)].n00 << pArg1->n1714;
                    pArg1->n1714 += nLocal7;
                }
                int nLocal9 = g_000000014827B700[(unsigned long long)nLocal6];
                if (nLocal9 != 0)
                {
                    nLocal3 -= g_000000014827BD70[(unsigned long long)nLocal6];
                    int nLocal10 = nLocal9;
                    if (pArg1->n1714 > 16 - nLocal10)
                    {
                        int nLocal11 = nLocal3;
                        pArg1->n1710 |= (unsigned short)nLocal11 << pArg1->n1714;
                        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
                        ++pArg1->n28;
                        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
                        ++pArg1->n28;
                        pArg1->n1710 = (unsigned short)((unsigned short)nLocal11 >> 16 - pArg1->n1714);
                        pArg1->n1714 = nLocal10 + pArg1->n1714 - 16;
                    }
                    else
                    {
                        pArg1->n1710 |= (unsigned short)nLocal3 << pArg1->n1714;
                        pArg1->n1714 += nLocal10;
                    }
                }
                --nLocal2;
                nLocal6 = nLocal2 < 256 ? g_000000014827B500[(unsigned long long)nLocal2] : g_000000014827B500[(unsigned long long)((nLocal2 >> 7) + 256)];
                int nLocal12 = pArg3[(unsigned long long)nLocal6].n02;
                if (pArg1->n1714 > 16 - nLocal12)
                {
                    int nLocal13 = pArg3[(unsigned long long)nLocal6].n00;
                    pArg1->n1710 |= (unsigned short)nLocal13 << pArg1->n1714;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
                    ++pArg1->n28;
                    pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
                    ++pArg1->n28;
                    pArg1->n1710 = (unsigned short)((unsigned short)nLocal13 >> 16 - pArg1->n1714);
                    pArg1->n1714 = nLocal12 + pArg1->n1714 - 16;
                }
                else
                {
                    pArg1->n1710 |= pArg3[(unsigned long long)nLocal6].n00 << pArg1->n1714;
                    pArg1->n1714 += nLocal12;
                }
                nLocal9 = g_000000014827B780[(unsigned long long)nLocal6];
                if (nLocal9 != 0)
                {
                    nLocal2 -= g_000000014827BDF0[(unsigned long long)nLocal6];
                    int nLocal14 = nLocal9;
                    if (pArg1->n1714 > 16 - nLocal14)
                    {
                        unsigned int nLocal15 = nLocal2;
                        pArg1->n1710 |= (unsigned short)nLocal15 << pArg1->n1714;
                        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
                        ++pArg1->n28;
                        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
                        ++pArg1->n28;
                        pArg1->n1710 = (unsigned short)((unsigned short)nLocal15 >> 16 - pArg1->n1714);
                        pArg1->n1714 = nLocal14 + pArg1->n1714 - 16;
                    }
                    else
                    {
                        pArg1->n1710 |= (unsigned short)nLocal2 << pArg1->n1714;
                        pArg1->n1714 += nLocal14;
                    }
                }
            }
        } while (nLocal1 < pArg1->n16F4);
    }
    int nLocal16 = pArg2[256].n02;
    if (pArg1->n1714 > 16 - nLocal16)
    {
        int nLocal17 = pArg2[256].n00;
        pArg1->n1710 |= (unsigned short)nLocal17 << pArg1->n1714;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
        ++pArg1->n28;
        pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
        ++pArg1->n28;
        pArg1->n1710 = (unsigned short)((unsigned short)nLocal17 >> 16 - pArg1->n1714);
        pArg1->n1714 = nLocal16 + pArg1->n1714 - 16;
        return;
    }
    pArg1->n1710 |= pArg2[256].n00 << pArg1->n1714;
    pArg1->n1714 += nLocal16;
}
