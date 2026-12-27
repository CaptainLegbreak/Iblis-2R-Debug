// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA6660;
struct Object_143BA6660_1;
struct Object_143BA6660_2;
struct Object_143BA6660_3;
struct Object_143BA6660_4;
struct Object_143BA6660_5;
struct Object_143BA6660_6;
struct Object_143BA6660
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143BA6660_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143BA6660_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143BA6660_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143BA6660_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143BA6660_5
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143BA6660_6
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

extern char g_0000000149C75518[];   // 0x0000000149C75518
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
// iblis: differs the caller takes 8 bytes
int sub_0000000143BA65B0(int, int, int);   // 0x0000000143BA65B0

extern unsigned char g_0000000148418320[];   // 0x0000000148418320

// 0x0000000143BA6660
int sub_0000000143BA6660(Object_143BA6660* pArg1, unsigned long long nArg2, unsigned int nArg3, int nArg4, unsigned int nArg5, unsigned int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg7 == 16 ? 2 : 1;
    Object_143BA6660_1* pLocal2 = (Object_143BA6660_1*)pArg1->p00;
    unsigned int nLocal3 = nArg5 * nArg4 * nLocal1;
    int nLocal4 = pLocal2->n08;
    int nLocal5 = nArg4 * nLocal1;
    int nLocal6 = nLocal4 * nLocal1;
    unsigned int nLocal7 = nArg5;
    nArg4 == pLocal2->n08 || nArg4 == pLocal2->n08 + 1 || (_wassert(L"out_n == s->img_n || out_n == s->img_n+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x10F7), 0);
    pArg1->p18 = sub_0000000143B98BF0(nArg5, nArg6, nLocal5, 0);
    if (!pArg1->p18)
    {
        return sub_0000000143B98930((void*)"outofmem");
    }
    if (!sub_0000000143B98A80(nLocal4, nArg5, nArg7, 7))
    {
        return sub_0000000143B98930((void*)"too large");
    }
    unsigned int nLocal8 = nLocal4 * nArg5 * nArg7 + 7 >> 3;
    int nLocal9;
    if (nArg3 < (unsigned int)(nLocal9 = (nLocal8 + 1) * nArg6))
    {
        return sub_0000000143B98930((void*)"not enough pixels");
    }
    unsigned int nLocal10 = 0;
    int nLocal15;
    unsigned int nLocal17;
    for (; nLocal10 < nArg6; ++nLocal10)
    {
        unsigned long long nLocal11 = (unsigned long long)((char*)pArg1->p18 + (nLocal3 * nLocal10));
        int nLocal12 = ((Object_143BA6660_2*)nArg2)->n00;
        ++nArg2;
        int nLocal13 = nLocal12;
        if (nLocal13 > 4)
        {
            return sub_0000000143B98930((void*)"invalid filter");
        }
        if (nArg7 < 8)
        {
            nLocal8 <= nArg5 || (_wassert(L"img_width_bytes <= x", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x110D), 0);
            nLocal11 += (unsigned long long)(nArg5 * nArg4 - nLocal8);
            nLocal6 = 1;
            nLocal7 = nLocal8;
        }
        unsigned long long nLocal14 = nLocal11 - (unsigned long long)nLocal3;
        if (!nLocal10)
        {
            nLocal13 = ((unsigned char*)g_0000000149C75518)[nLocal13];
        }
        nLocal15 = 0;
        for (; nLocal15 < nLocal6; ++nLocal15)
        {
            switch (nLocal13)
            {
            case 0:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = ((unsigned char*)((void*)nArg2))[nLocal15];
                break;
            case 1:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = ((unsigned char*)((void*)nArg2))[nLocal15];
                break;
            case 2:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + ((unsigned char*)((void*)nLocal14))[nLocal15] & 255);
                break;
            case 3:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + (((unsigned char*)((void*)nLocal14))[nLocal15] >> 1) & 255);
                break;
            case 4:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + sub_0000000143BA65B0(0, ((unsigned char*)((void*)nLocal14))[nLocal15], 0) & 255);
                break;
            case 5:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = ((unsigned char*)((void*)nArg2))[nLocal15];
                break;
            case 6:
                ((unsigned char*)((void*)nLocal11))[nLocal15] = ((unsigned char*)((void*)nArg2))[nLocal15];
            }
        }
        if (nArg7 == 8)
        {
            if (nLocal4 != nArg4)
            {
                ((unsigned char*)((void*)nLocal11))[nLocal4] = 255;
            }
            nArg2 += (long long)nLocal4;
            nLocal11 += (long long)nArg4;
            nLocal14 += (long long)nArg4;
        }
        else
        {
            if (nArg7 == 16)
            {
                if (nLocal4 != nArg4)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal6] = 255;
                    ((unsigned char*)((void*)nLocal11))[nLocal6 + 1] = 255;
                }
                nArg2 += (long long)nLocal6;
                nLocal11 += (long long)nLocal5;
                nLocal14 += (long long)nLocal5;
            }
            else
            {
                ++nArg2;
                ++nLocal11;
                ++nLocal14;
            }
        }
        if (nArg7 < 8 || nLocal4 == nArg4)
        {
            int nLocal16 = (nLocal7 - 1) * nLocal6;
            switch (nLocal13)
            {
            case 0:
                memcpy((void*)nLocal11, (const void*)nArg2, (long long)nLocal16);
                break;
            case 1:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + ((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal6] & 255);
                }
                break;
            }
            case 2:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + ((unsigned char*)((void*)nLocal14))[nLocal15] & 255);
                }
                break;
            }
            case 3:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + (((unsigned char*)((void*)nLocal14))[nLocal15] + ((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal6] >> 1) & 255);
                }
                break;
            }
            case 4:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + sub_0000000143BA65B0(((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal6], ((unsigned char*)((void*)nLocal14))[nLocal15], ((unsigned char*)((void*)nLocal14))[nLocal15 - nLocal6]) & 255);
                }
                break;
            }
            case 5:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + (((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal6] >> 1) & 255);
                }
                break;
            }
            case 6:
            {
                nLocal15 = 0;
                for (; nLocal15 < nLocal16; ++nLocal15)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + sub_0000000143BA65B0(((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal6], 0, 0) & 255);
                }
            }
            }
            nArg2 += (long long)nLocal16;
        }
        else
        {
            nLocal4 + 1 == nArg4 || (_wassert(L"img_n+1 == out_n", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x114B), 0);
            switch (nLocal13)
            {
            case 0:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = ((unsigned char*)((void*)nArg2))[nLocal15];
                    }
                }
                break;
            }
            case 1:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + ((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal5] & 255);
                    }
                }
                break;
            }
            case 2:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + ((unsigned char*)((void*)nLocal14))[nLocal15] & 255);
                    }
                }
                break;
            }
            case 3:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + (((unsigned char*)((void*)nLocal14))[nLocal15] + ((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal5] >> 1) & 255);
                    }
                }
                break;
            }
            case 4:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + sub_0000000143BA65B0(((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal5], ((unsigned char*)((void*)nLocal14))[nLocal15], ((unsigned char*)((void*)nLocal14))[nLocal15 - nLocal5]) & 255);
                    }
                }
                break;
            }
            case 5:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + (((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal5] >> 1) & 255);
                    }
                }
                break;
            }
            case 6:
            {
                nLocal17 = nArg5 - 1;
                for (; nLocal17 >= 1; --nLocal17, ((unsigned char*)((void*)nLocal11))[nLocal6] = 255, nArg2 += (long long)nLocal6, nLocal11 += (long long)nLocal5, nLocal14 += (long long)nLocal5)
                {
                    nLocal15 = 0;
                    for (; nLocal15 < nLocal6; ++nLocal15)
                    {
                        ((unsigned char*)((void*)nLocal11))[nLocal15] = (unsigned char)(((unsigned char*)((void*)nArg2))[nLocal15] + sub_0000000143BA65B0(((unsigned char*)((void*)nLocal11))[nLocal15 - nLocal5], 0, 0) & 255);
                    }
                }
            }
            }
            if (nArg7 == 16)
            {
                nLocal11 = (unsigned long long)((char*)pArg1->p18 + (nLocal3 * nLocal10));
                nLocal17 = 0;
                for (; nLocal17 < nArg5; ++nLocal17, nLocal11 += (long long)nLocal5)
                {
                    ((unsigned char*)((void*)nLocal11))[nLocal6 + 1] = 255;
                }
            }
        }
    }
    if (nArg7 < 8)
    {
        nLocal10 = 0;
        for (; nLocal10 < nArg6; ++nLocal10)
        {
            unsigned long long nLocal18 = (unsigned long long)((char*)pArg1->p18 + (nLocal3 * nLocal10));
            unsigned long long nLocal19 = (unsigned long long)((char*)((char*)(&((char*)pArg1->p18)[nLocal3 * nLocal10]) + (nArg5 * nArg4)) - (unsigned long long)nLocal8);
            unsigned char nLocal20 = (unsigned char)(!nArg8 ? g_0000000148418320[nArg7] : 1);
            if (nArg7 == 4)
            {
                nLocal15 = nArg5 * nLocal4;
                for (; nLocal15 >= 2; nLocal15 -= 2, ++nLocal19)
                {
                    ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4));
                    ++nLocal18;
                    ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 & 15));
                    ++nLocal18;
                }
                if (nLocal15 > 0)
                {
                    ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4));
                    ++nLocal18;
                }
            }
            else
            {
                if (nArg7 == 2)
                {
                    nLocal15 = nArg5 * nLocal4;
                    for (; nLocal15 >= 4; nLocal15 -= 4, ++nLocal19)
                    {
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 6));
                        ++nLocal18;
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4 & 3));
                        ++nLocal18;
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 2 & 3));
                        ++nLocal18;
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 & 3));
                        ++nLocal18;
                    }
                    if (nLocal15 > 0)
                    {
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 6));
                        ++nLocal18;
                    }
                    if (nLocal15 > 1)
                    {
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4 & 3));
                        ++nLocal18;
                    }
                    if (nLocal15 > 2)
                    {
                        ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 2 & 3));
                        ++nLocal18;
                    }
                }
                else
                {
                    if (nArg7 == 1)
                    {
                        nLocal15 = nArg5 * nLocal4;
                        for (; nLocal15 >= 8; nLocal15 -= 8, ++nLocal19)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 7));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 6 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 5 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 3 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 2 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 1 & 1));
                            ++nLocal18;
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 0)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 7));
                            ++nLocal18;
                        }
                        if (nLocal15 > 1)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 6 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 2)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 5 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 3)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 4 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 4)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 3 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 5)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 2 & 1));
                            ++nLocal18;
                        }
                        if (nLocal15 > 6)
                        {
                            ((Object_143BA6660_3*)nLocal18)->n00 = (unsigned char)(nLocal20 * (((Object_143BA6660_4*)nLocal19)->n00 >> 1 & 1));
                            ++nLocal18;
                        }
                    }
                }
            }
            if (nLocal4 != nArg4)
            {
                nLocal18 = (unsigned long long)((char*)pArg1->p18 + (nLocal3 * nLocal10));
                int nLocal21;
                if (nLocal4 == 1)
                {
                    nLocal21 = nArg5 - 1;
                    for (; nLocal21 >= 0; --nLocal21)
                    {
                        ((unsigned char*)((void*)nLocal18))[nLocal21 * 2 + 1] = 255;
                        ((unsigned char*)((void*)nLocal18))[nLocal21 * 2] = ((unsigned char*)((void*)nLocal18))[nLocal21];
                    }
                }
                else
                {
                    nLocal4 == 3 || (_wassert(L"img_n == 3", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x11A4), 0);
                    nLocal21 = nArg5 - 1;
                    for (; nLocal21 >= 0; --nLocal21)
                    {
                        ((unsigned char*)((void*)nLocal18))[nLocal21 * 4 + 3] = 255;
                        ((unsigned char*)((void*)nLocal18))[nLocal21 * 4 + 2] = ((unsigned char*)((void*)nLocal18))[nLocal21 * 3 + 2];
                        ((unsigned char*)((void*)nLocal18))[nLocal21 * 4 + 1] = ((unsigned char*)((void*)nLocal18))[nLocal21 * 3 + 1];
                        ((unsigned char*)((void*)nLocal18))[nLocal21 << 2] = ((unsigned char*)((void*)nLocal18))[nLocal21 * 3];
                    }
                }
            }
        }
    }
    else
    {
        if (nArg7 == 16)
        {
            Object_143BA6660_6* pLocal22 = (Object_143BA6660_6*)pArg1->p18;
            Object_143BA6660_5* pLocal23 = (Object_143BA6660_5*)pLocal22;
            nLocal17 = 0;
            for (; nLocal17 < nArg5 * nArg6 * nArg4; ++nLocal17, pLocal23 = (Object_143BA6660_5*)(&pLocal23->n02), pLocal22 = (Object_143BA6660_6*)(&pLocal22->n02))
            {
                pLocal23->n00 = (unsigned short)(((unsigned char*)pLocal22)[0] << 8 | ((unsigned char*)pLocal22)[1]);
            }
        }
    }
    return 1;
}
