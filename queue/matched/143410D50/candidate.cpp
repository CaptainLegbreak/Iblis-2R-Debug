// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143410D50;
struct Object_143410D50
{
    char _unk0x00[0x10];
    short* p10;                             // 0x10
    char _unk0x18[0x8];
    unsigned short* p20;                    // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    char _unk0x3C[0x10];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

extern unsigned char g_00000001481D3210[];   // 0x00000001481D3210
int sub_000000014340D680(void*, void*);   // 0x000000014340D680
char sub_0000000143410B10(void*, void*, void*);   // 0x0000000143410B10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143410D50
int sub_0000000143410D50(Object_143410D50* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, unsigned short** pArg5, void* pArg6, void* pArg7, char cArg8)
{
    (void)((int)nArg2 >= 0 || (_wassert((wchar_t const*)L"c >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ucase.cpp", 966), 0));
    unsigned int nLocal1 = nArg2;
    unsigned short* pLocal2 = pArg1->p20;
    int nLocal3;
    if (nArg2 < 0xD800)
        nLocal3 = pArg1->p20[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
    else
    {
        int nLocal4;
        if (nArg2 <= 0xFFFF)
        {
            unsigned short* pLocal5 = pArg1->p20;
            nLocal4 = pLocal5[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
        }
        else
            nLocal4 = nArg2 > 0x10FFFF ? pArg1->n38 + 128 : (int)nArg2 >= pArg1->n4C ? pArg1->n50 : pArg1->p20[pArg1->p20[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
        nLocal3 = nLocal4;
    }
    unsigned short nLocal6 = pLocal2[nLocal3];
    if (!(nLocal6 & 0x10))
    {
        if ((nLocal6 & 3) == 1)
            nLocal1 = nArg2 + ((short)nLocal6 >> 7);
    }
    else
    {
        unsigned short* pLocal7 = (unsigned short*)(&pArg1->p10[nLocal6 >> 5]);
        unsigned short nLocal8 = *pLocal7;
        ++pLocal7;
        unsigned short nLocal9 = nLocal8;
        unsigned short* pLocal10 = pLocal7;
        if (nLocal9 & 0x4000)
        {
            int nLocal11 = sub_000000014340D680(pArg6, pArg7);
            if (nLocal11 == 2 && nArg2 == 105)
                return 304;
            else if (nLocal11 == 3 && nArg2 == 775 && sub_0000000143410B10(pArg1, pArg3, pArg4))
                return 0;
        }
        else if (nLocal9 & 0x80)
        {
            int nLocal12;
            if (!(nLocal9 & 0x100))
            {
                pLocal7 = &pLocal7[(unsigned long long)(unsigned int)g_00000001481D3210[nLocal9 & 0x7F]];
                nLocal12 = *pLocal7;
            }
            else
            {
                pLocal7 = &pLocal7[g_00000001481D3210[nLocal9 & 0x7F] << 1];
                int nLocal13 = *pLocal7;
                ++pLocal7;
                nLocal12 = nLocal13;
                nLocal12 = nLocal12 << 16 | *pLocal7;
            }
            ++pLocal7;
            pLocal7 = &pLocal7[nLocal12 & 0xF];
            nLocal12 >>= 4;
            pLocal7 = &pLocal7[nLocal12 & 0xF];
            nLocal12 >>= 4;
            if (cArg8)
                nLocal12 &= 15;
            else
            {
                pLocal7 = &pLocal7[nLocal12 & 0xF];
                nLocal12 = nLocal12 >> 4 & 0xF;
            }
            if (nLocal12 != 0)
            {
                *pArg5 = pLocal7;
                return nLocal12;
            }
        }
        int nLocal14;
        if (!cArg8 && nLocal9 & 8)
            nLocal14 = 3;
        else if (nLocal9 & 4)
            nLocal14 = 2;
        else
            return ~nArg2;
        if (!(nLocal9 & 0x100))
        {
            pLocal10 = &pLocal10[(unsigned long long)(unsigned int)g_00000001481D3210[nLocal9 & (1 << nLocal14) - 1]];
            nLocal1 = *pLocal10;
        }
        else
        {
            pLocal10 = &pLocal10[g_00000001481D3210[nLocal9 & (1 << nLocal14) - 1] << 1];
            unsigned int nLocal15 = *pLocal10;
            ++pLocal10;
            nLocal1 = nLocal15;
            nLocal1 = nLocal1 << 16 | *pLocal10;
        }
    }
    return nLocal1 == nArg2 ? ~nLocal1 : nLocal1;
}
