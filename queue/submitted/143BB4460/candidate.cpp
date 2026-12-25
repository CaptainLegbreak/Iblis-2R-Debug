// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_143BB4460)(void*, void*, int);
struct Object_143BB4460;
struct Object_143BB4460
{
    Fn_143BB4460 p00;                       // 0x00
    void* p08;                              // 0x08
};

extern int g_0000000149C755A4;   // 0x0000000149C755A4
extern int g_000000014B12A3E8;   // 0x000000014B12A3E8
void sub_0000000143BB3D20(void*, void*, ...);   // 0x0000000143BB3D20
void sub_0000000143BB3E30(void*, int, int, int, int, void*);   // 0x0000000143BB3E30
int sub_0000000143BB4200(void*, int, int, int, int, int, int, void*, int, int, void*, ...);   // 0x0000000143BB4200

// 0x0000000143BB4460
int sub_0000000143BB4460(Object_143BB4460* pArg1, int nArg2, int nArg3, int nArg4, long long nArg5)
{
    int nLocal1 = nArg4 != 2 && nArg4 != 4 ? 0 : 1;
    int nLocal2 = nLocal1 != 0 ? nArg4 - 1 : nArg4;
    int nLocal3 = nLocal2 < 2 ? 3 : 2;
    if (nArg3 < 0 || nArg2 < 0)
        return 0;
    if (g_0000000149C755A4 == 0)
        return sub_0000000143BB4200(pArg1, -1, -1, nArg2, nArg3, nArg4, 0, (void*)nArg5, nLocal1, 0, (void*)"111 221 2222 11", nullptr, nullptr, nLocal3, nullptr, nullptr, nullptr, nullptr, nullptr, nArg2, nArg3, nLocal2 + nLocal1 << 3, nLocal1 << 3);
    else
    {
        sub_0000000143BB3D20(pArg1, (void*)"111 221 2222 11", 0, 0, nLocal3 + 8, nullptr, nullptr, nullptr, nullptr, nullptr, nArg2, nArg3, nLocal2 + nLocal1 << 3, nLocal1 << 3);
        int nLocal4;
        int nLocal5;
        int nLocal6;
        if (g_000000014B12A3E8 != 0)
        {
            nLocal6 = 0;
            nLocal4 = nArg3;
            nLocal5 = 1;
        }
        else
        {
            nLocal6 = nArg3 - 1;
            nLocal4 = -1;
            nLocal5 = -1;
        }
        for (; nLocal6 != nLocal4; nLocal6 += nLocal5)
        {
            long long nLocal7 = nArg5 + (long long)(nLocal6 * nArg2 * nArg4);
            int nLocal9;
            for (int nLocal8 = 0; nLocal8 < nArg2; nLocal8 += nLocal9)
            {
                long long nLocal10 = nLocal7 + (long long)(nLocal8 * nArg4);
                int nLocal11 = 1;
                nLocal9 = 1;
                int nLocal12;
                if (nLocal8 < nArg2 - 1)
                {
                    ++nLocal9;
                    nLocal11 = memcmp((const void*)nLocal10, (const void*)(nLocal7 + (long long)((nLocal8 + 1) * nArg4)), nArg4);
                    if (nLocal11 != 0)
                    {
                        long long nLocal13 = nLocal10;
                        nLocal12 = nLocal8 + 2;
                        for (; nLocal12 < nArg2 && nLocal9 < 128; ++nLocal12)
                        {
                            if (memcmp((const void*)nLocal13, (const void*)(nLocal7 + (long long)(nLocal12 * nArg4)), nArg4))
                            {
                                nLocal13 += (long long)nArg4;
                                ++nLocal9;
                            }
                            else
                            {
                                --nLocal9;
                                break;
                            }
                        }
                    }
                    else
                    {
                        nLocal12 = nLocal8 + 2;
                        for (; nLocal12 < nArg2 && nLocal9 < 128; ++nLocal12)
                        {
                            if (!memcmp((const void*)nLocal10, (const void*)(nLocal7 + (long long)(nLocal12 * nArg4)), nArg4))
                                ++nLocal9;
                            else
                                break;
                        }
                    }
                }
                if (nLocal11 != 0)
                {
                    unsigned char nLocal14 = (unsigned char)(nLocal9 - 1 & 0xFF);
                    pArg1->p00(pArg1->p08, &nLocal14, 1);
                    nLocal12 = 0;
                    for (; nLocal12 < nLocal9; ++nLocal12)
                    {
                        sub_0000000143BB3E30(pArg1, -1, nArg4, nLocal1, 0, (void*)(nLocal10 + (long long)(nLocal12 * nArg4)));
                    }
                }
                else
                {
                    unsigned char nLocal15 = (unsigned char)(nLocal9 - 129 & 0xFF);
                    pArg1->p00(pArg1->p08, &nLocal15, 1);
                    sub_0000000143BB3E30(pArg1, -1, nArg4, nLocal1, 0, (void*)nLocal10);
                }
            }
        }
    }
    return 1;
}
