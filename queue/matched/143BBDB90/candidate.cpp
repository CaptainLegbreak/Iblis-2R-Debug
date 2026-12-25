// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BBDB50;
struct Object_143BBDB90;
struct Object_143BBDB90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x38];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x8];
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x48];
    int nB8;                            // 0xB8
};

extern char g_0000000149C75BB0[];   // 0x0000000149C75BB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
float sub_0000000143BBBF80(float);   // 0x0000000143BBBF80
int sub_0000000143BBCB00(int, int, int);   // 0x0000000143BBCB00
void* sub_0000000143BBDB50(Object_143BBDB50*);   // 0x0000000143BBDB50

// 0x0000000143BBDB90
void sub_0000000143BBDB90(Object_143BBDB90* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n4C;
    int nLocal2 = pArg1->n50;
    int nLocal3 = pArg1->n58;
    int nLocal4 = pArg1->n6C;
    int nLocal5 = pArg1->n08;
    void* pLocal6 = (void*)(long long)pArg1->n10;
    void* pLocal7 = sub_0000000143BBDB50((Object_143BBDB50*)pArg1);
    int nLocal8 = pArg1->n64;
    int nLocal9 = pArg1->n68;
    unsigned long long nLocal10 = (long long)sub_0000000143BBCB00(nLocal9, nArg2, pArg1->n0C) * (long long)pLocal6;
    void* pLocal11 = (char*)pArg1->p00 + nLocal10;
    int nLocal12 = nLocal5 + pArg1->nB8;
    int nLocal13 = nLocal4 + nLocal3 * 2;
    int nLocal14 = -pArg1->nB8;
    int nLocal15;
    if (nLocal9 == 4 && (nArg2 < 0 || nArg2 >= pArg1->n0C))
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal14 * nLocal1 + nLocal15] = 0.0f;
            }
        }
        return;
    }
    switch (nLocal13)
    {
    case 0:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal16 = nLocal14 * nLocal1;
            int nLocal17 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal16 + nLocal15] = (float)((unsigned char*)pLocal11)[nLocal17 + nLocal15] / 255.0f;
            }
        }
        break;
    }
    case 1:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal18 = nLocal14 * nLocal1;
            int nLocal19 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal18 + nLocal15] = ((float*)g_0000000149C75BB0)[((unsigned char*)pLocal11)[nLocal19 + nLocal15]];
            }
            if (!(pArg1->n54 & 2))
            {
                ((float*)pLocal7)[nLocal18 + nLocal2] = (float)((unsigned char*)pLocal11)[nLocal19 + nLocal2] / 255.0f;
            }
        }
        break;
    }
    case 2:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal20 = nLocal14 * nLocal1;
            int nLocal21 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal20 + nLocal15] = (float)((unsigned short*)pLocal11)[nLocal21 + nLocal15] / 65535.0f;
            }
        }
        break;
    }
    case 3:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal22 = nLocal14 * nLocal1;
            int nLocal23 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal22 + nLocal15] = sub_0000000143BBBF80((float)((unsigned short*)pLocal11)[nLocal23 + nLocal15] / 65535.0f);
            }
            if (!(pArg1->n54 & 2))
            {
                ((float*)pLocal7)[nLocal22 + nLocal2] = (float)((unsigned short*)pLocal11)[nLocal23 + nLocal2] / 65535.0f;
            }
        }
        break;
    }
    case 4:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal24 = nLocal14 * nLocal1;
            int nLocal25 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal24 + nLocal15] = (float)((double)(unsigned int)((int*)pLocal11)[nLocal25 + nLocal15] / 4294967295.0);
            }
        }
        break;
    }
    case 5:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal26 = nLocal14 * nLocal1;
            int nLocal27 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal26 + nLocal15] = sub_0000000143BBBF80((float)((double)(unsigned int)((int*)pLocal11)[nLocal27 + nLocal15] / 4294967295.0));
            }
            if (!(pArg1->n54 & 2))
            {
                ((float*)pLocal7)[nLocal26 + nLocal2] = (float)((double)(unsigned int)((int*)pLocal11)[nLocal27 + nLocal2] / 4294967295.0);
            }
        }
        break;
    }
    case 6:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal28 = nLocal14 * nLocal1;
            int nLocal29 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal28 + nLocal15] = ((float*)pLocal11)[nLocal29 + nLocal15];
            }
        }
        break;
    }
    case 7:
    {
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal30 = nLocal14 * nLocal1;
            int nLocal31 = sub_0000000143BBCB00(nLocal8, nLocal14, nLocal5) * nLocal1;
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal30 + nLocal15] = sub_0000000143BBBF80(((float*)pLocal11)[nLocal31 + nLocal15]);
            }
            if (!(pArg1->n54 & 2))
            {
                ((float*)pLocal7)[nLocal30 + nLocal2] = ((float*)pLocal11)[nLocal31 + nLocal2];
            }
        }
        break;
    }
    default:
        !"Unknown type/colorspace/channels combination." || (_wassert(L"!\"Unknown type/colorspace/channels combination.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x556), 0);
    }
    if (!(pArg1->n54 & 1))
    {
        nLocal14 = -pArg1->nB8;
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            int nLocal32 = nLocal14 * nLocal1;
            float fLocal33 = ((float*)pLocal7)[nLocal32 + nLocal2];
            if (pArg1->n58 != 3)
            {
                fLocal33 += 8.27180613e-25f;
                ((float*)pLocal7)[nLocal32 + nLocal2] = fLocal33;
            }
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                if (nLocal15 == nLocal2)
                {
                    continue;
                }
                ((float*)pLocal7)[nLocal32 + nLocal15] *= fLocal33;
            }
        }
    }
    if (nLocal8 == 4)
    {
        nLocal14 = -pArg1->nB8;
        for (; nLocal14 < 0; ++nLocal14)
        {
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal14 * nLocal1 + nLocal15] = 0.0f;
            }
        }
        nLocal14 = nLocal5;
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            nLocal15 = 0;
            for (; nLocal15 < nLocal1; ++nLocal15)
            {
                ((float*)pLocal7)[nLocal14 * nLocal1 + nLocal15] = 0.0f;
            }
        }
    }
}
