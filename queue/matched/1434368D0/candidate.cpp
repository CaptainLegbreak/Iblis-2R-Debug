// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434368D0;
struct Object_1434368D0_1;
struct Object_1434368D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x14];
    Object_1434368D0_1* p48;            // 0x48
};
struct Object_1434368D0_1
{
    int a00[544];
    int a880[35488];
    void* p23300;                       // 0x23300
    char _unk0x23308[0x10];
    int n23318;                         // 0x23318
    char _unk0x2331C[0x4];
    int n23320;                         // 0x23320
    int n23324;                         // 0x23324
};

extern char g_00000001434368B0[];   // 0x00000001434368B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434368D0
void sub_00000001434368D0(Object_1434368D0* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg5)
    {
        return;
    }
    if (!pArg4)
    {
        pArg4 = g_00000001434368B0;
    }
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    if (!pArg1->p48)
    {
        pLocal1 = pArg1->p00;
        pLocal1 || (_wassert(L"idx!=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utrie2.cpp", 567), 0);
        pLocal2 = pArg1->p10;
        nLocal3 = pArg1->n20;
        nLocal4 = pArg1->n22;
    }
    else
    {
        pLocal1 = 0;
        pLocal2 = pArg1->p48->p23300;
        pLocal2 || (_wassert(L"data32!=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utrie2.cpp", 576), 0);
        nLocal3 = pArg1->p48->n23320;
        nLocal4 = pArg1->p48->n23324;
    }
    int nLocal5 = pArg1->n2C;
    int nLocal6 = ((int (*)(void*, int))pArg4)(pArg6, pArg1->n24);
    int nLocal7 = -1;
    int nLocal8 = -1;
    int nLocal9 = nArg2;
    int nLocal10 = 0;
    int nLocal11 = nArg2;
    int nLocal18;
    while (nLocal11 < nArg3 && nLocal11 < nLocal5)
    {
        int nLocal12;
        if (nArg3 < (nLocal12 = nLocal11 + 0x800))
        {
            nLocal12 = nArg3;
        }
        int nLocal13;
        if (nLocal11 <= 0xFFFF)
        {
            if ((nLocal11 & 0xFFFFF800) != 0xD800)
            {
                nLocal13 = nLocal11 >> 5;
            }
            else
            {
                if (!(nLocal11 & 0x400))
                {
                    nLocal13 = 0x800;
                    nLocal12 = nArg3 > 0xDC00 ? 0xDC00 : nArg3;
                }
                else
                {
                    nLocal13 = 0x6C0;
                    nLocal12 = nArg3 > 0xE000 ? 0xE000 : nArg3;
                }
            }
        }
        else
        {
            if (pLocal1)
            {
                nLocal13 = ((unsigned short*)pLocal1)[(nLocal11 >> 11) + 0x820];
            }
            else
            {
                nLocal13 = pArg1->p48->a00[nLocal11 >> 11];
            }
            if (nLocal13 == nLocal7 && nLocal11 - nLocal9 >= 0x800)
            {
                nLocal11 += 0x800;
                continue;
            }
        }
        nLocal7 = nLocal13;
        if (nLocal13 == nLocal3)
        {
            if (nLocal10 != nLocal6)
            {
                if (nLocal9 < nLocal11 && !(char)((bool (*)(void*, int, int, int))pArg5)(pArg6, nLocal9, nLocal11 - 1, nLocal10))
                {
                    return;
                }
                nLocal8 = nLocal4;
                nLocal9 = nLocal11;
                nLocal10 = nLocal6;
            }
            nLocal11 += 0x800;
        }
        else
        {
            int nLocal14 = nLocal11 >> 5 & 63;
            int nLocal15;
            if (nLocal11 >> 11 == nLocal12 >> 11)
            {
                nLocal15 = nLocal12 >> 5 & 63;
            }
            else
            {
                nLocal15 = 64;
            }
            for (; nLocal14 < nLocal15; ++nLocal14)
            {
                int nLocal16;
                if (pLocal1)
                {
                    nLocal16 = ((unsigned short*)pLocal1)[nLocal13 + nLocal14] << 2;
                }
                else
                {
                    nLocal16 = pArg1->p48->a880[nLocal13 + nLocal14];
                }
                if (nLocal16 == nLocal8 && nLocal11 - nLocal9 >= 32)
                {
                    nLocal11 += 32;
                    continue;
                }
                nLocal8 = nLocal16;
                if (nLocal16 == nLocal4)
                {
                    if (nLocal10 != nLocal6)
                    {
                        if (nLocal9 < nLocal11 && !(char)((bool (*)(void*, int, int, int))pArg5)(pArg6, nLocal9, nLocal11 - 1, nLocal10))
                        {
                            return;
                        }
                        nLocal9 = nLocal11;
                        nLocal10 = nLocal6;
                    }
                    nLocal11 += 32;
                }
                else
                {
                    int nLocal17 = 0;
                    for (; nLocal17 < 32; ++nLocal17)
                    {
                        nLocal18 = ((int (*)(void*, int))pArg4)(pArg6, pLocal2 ? ((int*)pLocal2)[nLocal16 + nLocal17] : ((unsigned short*)pLocal1)[nLocal16 + nLocal17]);
                        if (nLocal18 != nLocal10)
                        {
                            if (nLocal9 < nLocal11 && !(char)((bool (*)(void*, int, int, int))pArg5)(pArg6, nLocal9, nLocal11 - 1, nLocal10))
                            {
                                return;
                            }
                            nLocal9 = nLocal11;
                            nLocal10 = nLocal18;
                        }
                        ++nLocal11;
                    }
                }
            }
        }
    }
    if (nLocal11 > nArg3)
    {
        nLocal11 = nArg3;
    }
    else
    {
        if (nLocal11 < nArg3)
        {
            int nLocal19;
            if (pLocal1)
            {
                nLocal19 = pLocal2 ? ((int*)pLocal2)[pArg1->n30] : ((unsigned short*)pLocal1)[pArg1->n30];
            }
            else
            {
                nLocal19 = ((int*)pArg1->p48->p23300)[pArg1->p48->n23318 - 4];
            }
            nLocal18 = ((int (*)(void*, int))pArg4)(pArg6, nLocal19);
            if (nLocal18 != nLocal10)
            {
                if (nLocal9 < nLocal11 && !(char)((bool (*)(void*, int, int, int))pArg5)(pArg6, nLocal9, nLocal11 - 1, nLocal10))
                {
                    return;
                }
                nLocal9 = nLocal11;
                nLocal10 = nLocal18;
            }
            nLocal11 = nArg3;
        }
    }
    ((void (*)(void*, int, int, int))pArg5)(pArg6, nLocal9, nLocal11 - 1, nLocal10);
}
