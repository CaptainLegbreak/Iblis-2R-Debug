// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434AF2E0;
struct Object_1434AF2E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
};

extern char g_00000001434B19F0[];   // 0x00000001434B19F0

// 0x00000001434AF2E0
void sub_00000001434AF2E0(Object_1434AF2E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1 || !pArg1->p00 || !pArg3)
    {
        return;
    }
    if (!pArg2)
    {
        pArg2 = g_00000001434B19F0;
    }
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    int nLocal3 = ((int (*)(void*, int))pArg2)(pArg4, pArg1->n20);
    int nLocal4;
    if (!pLocal2)
    {
        nLocal4 = pArg1->n18;
    }
    else
    {
        nLocal4 = 0;
    }
    int nLocal5 = nLocal4;
    int nLocal6 = 0;
    int nLocal7 = nLocal3;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    for (; nLocal9 <= 0xFFFF; ++nLocal8)
    {
        if (nLocal9 == 0xD800)
        {
            nLocal8 = 0x800;
        }
        else
        {
            if (nLocal9 == 0xDC00)
            {
                nLocal8 = nLocal9 >> 5;
            }
        }
        nLocal10 = ((unsigned short*)pLocal1)[nLocal8] << 2;
        if (nLocal10 == nLocal5)
        {
            nLocal9 += 32;
        }
        else
        {
            if (nLocal10 == nLocal4)
            {
                if (nLocal7 != nLocal3)
                {
                    if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                    {
                        return;
                    }
                    nLocal5 = nLocal4;
                    nLocal6 = nLocal9;
                    nLocal7 = nLocal3;
                }
                nLocal9 += 32;
            }
            else
            {
                nLocal5 = nLocal10;
                nLocal11 = 0;
                for (; nLocal11 < 32; ++nLocal11)
                {
                    nLocal12 = ((int (*)(void*, int))pArg2)(pArg4, pLocal2 ? ((int*)pLocal2)[nLocal10 + nLocal11] : ((unsigned short*)pLocal1)[nLocal10 + nLocal11]);
                    if (nLocal12 != nLocal7)
                    {
                        if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                        {
                            return;
                        }
                        if (nLocal11 > 0)
                        {
                            nLocal5 = -1;
                        }
                        nLocal6 = nLocal9;
                        nLocal7 = nLocal12;
                    }
                    ++nLocal9;
                }
            }
        }
    }
    int nLocal13 = 0xD800;
    while (nLocal13 < 0xDC00)
    {
        int nLocal14 = ((unsigned short*)pLocal1)[nLocal13 >> 5] << 2;
        if (nLocal14 == nLocal4)
        {
            if (nLocal7 != nLocal3)
            {
                if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                {
                    return;
                }
                nLocal5 = nLocal4;
                nLocal6 = nLocal9;
                nLocal7 = nLocal3;
            }
            nLocal13 += 32;
            nLocal9 += 0x8000;
            continue;
        }
        nLocal12 = pLocal2 ? ((int*)pLocal2)[nLocal14 + (nLocal13 & 31)] : ((unsigned short*)pLocal1)[nLocal14 + (nLocal13 & 31)];
        nLocal14 = ((int (*)(int))pArg1->p10)(nLocal12);
        if (nLocal14 <= 0)
        {
            if (nLocal7 != nLocal3)
            {
                if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                {
                    return;
                }
                nLocal5 = nLocal4;
                nLocal6 = nLocal9;
                nLocal7 = nLocal3;
            }
            nLocal9 += 0x400;
        }
        else
        {
            nLocal8 = nLocal14;
            nLocal14 += 32;
            do
            {
                nLocal10 = ((unsigned short*)pLocal1)[nLocal8] << 2;
                if (nLocal10 == nLocal5)
                {
                    nLocal9 += 32;
                }
                else
                {
                    if (nLocal10 == nLocal4)
                    {
                        if (nLocal7 != nLocal3)
                        {
                            if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                            {
                                return;
                            }
                            nLocal5 = nLocal4;
                            nLocal6 = nLocal9;
                            nLocal7 = nLocal3;
                        }
                        nLocal9 += 32;
                    }
                    else
                    {
                        nLocal5 = nLocal10;
                        nLocal11 = 0;
                        for (; nLocal11 < 32; ++nLocal11)
                        {
                            nLocal12 = ((int (*)(void*, int))pArg2)(pArg4, pLocal2 ? ((int*)pLocal2)[nLocal10 + nLocal11] : ((unsigned short*)pLocal1)[nLocal10 + nLocal11]);
                            if (nLocal12 != nLocal7)
                            {
                                if (nLocal6 < nLocal9 && !(char)((bool (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7))
                                {
                                    return;
                                }
                                if (nLocal11 > 0)
                                {
                                    nLocal5 = -1;
                                }
                                nLocal6 = nLocal9;
                                nLocal7 = nLocal12;
                            }
                            ++nLocal9;
                        }
                    }
                }
                ++nLocal8;
            } while (nLocal8 < nLocal14);
        }
        ++nLocal13;
    }
    ((void (*)(void*, int, int, int))pArg3)(pArg4, nLocal6, nLocal9, nLocal7);
}
