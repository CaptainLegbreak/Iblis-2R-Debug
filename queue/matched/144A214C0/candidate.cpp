// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A214C0;
struct Object_144A214C0_1;
struct Object_144A214C0
{
    unsigned long long n00;             // 0x00
};
struct Object_144A214C0_1
{
    unsigned short n00;                 // 0x00
};

extern unsigned char g_000000014B896A2C;   // 0x000000014B896A2C
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void* sub_0000000144A225C0(void*, void*);   // 0x0000000144A225C0
bool sub_0000000144A22970(unsigned int, int, int);   // 0x0000000144A22970

// 0x0000000144A214C0
bool sub_0000000144A214C0(void* pArg1, void* pArg2, Object_144A214C0* pArg3, int nArg4, unsigned char nArg5)
{
    pArg3->n00 = 0;
    unsigned long long nLocal1 = 0;
    while ((void*)nLocal1 < sub_00000001433B3DF0(pArg1))
    {
        void* pLocal2 = (void*)nLocal1;
        unsigned int nLocal3 = ((Object_144A214C0_1*)sub_0000000144A225C0(pArg1, pLocal2))->n00;
        ++nLocal1;
        unsigned int nLocal4 = nLocal3;
        unsigned int nLocal5 = 0;
        unsigned long long nLocal6 = 0;
        if ((nLocal4 & 0xF800) == 0xD800)
        {
            do
            {
                if (nLocal4 & 0x400)
                {
                    do
                    {
                        switch (nArg4)
                        {
                        case 0:
                            goto L_4A21C1F;
                        case 1:
                            ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                            ++pArg3->n00;
                            goto L_4A21C1F;
                        case 3:
                            return false;
                        case 2:
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                            D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                        }
                    } while (g_000000014B896A2C);
                }
            } while (g_000000014B896A2C);
            if ((void*)nLocal1 >= sub_00000001433B3DF0(pArg1))
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A21C1F;
                    case 1:
                        ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                        ++pArg3->n00;
                        goto L_4A21C1F;
                    case 3:
                        return false;
                    case 2:
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
                return false;
            }
            int nLocal7 = ((Object_144A214C0_1*)sub_0000000144A225C0(pArg1, (void*)nLocal1))->n00;
            if ((nLocal7 & 0xFC00) != 0xDC00)
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A21C1F;
                    case 1:
                        ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                        ++pArg3->n00;
                        goto L_4A21C1F;
                    case 3:
                        return false;
                    case 2:
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
            else
            {
                ++nLocal1;
            }
            nLocal4 = (nLocal4 - 0xD800 << 10) + nLocal7 + 0x2400;
        }
        do
        {
            if (!sub_0000000144A22970(nLocal4, 0, 0x10FFFF))
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A21C1F;
                    case 1:
                        ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                        ++pArg3->n00;
                        goto L_4A21C1F;
                    case 3:
                        return false;
                    case 2:
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
        } while (g_000000014B896A2C);
        do
        {
            if (!nLocal4)
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A21C1F;
                    case 1:
                        ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                        ++pArg3->n00;
                        goto L_4A21C1F;
                    case 3:
                        return false;
                    case 2:
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
        } while (g_000000014B896A2C);
        if (nLocal4 <= 127)
        {
            nLocal6 = 1;
            nLocal5 = nLocal4;
        }
        else
        {
            if (nLocal4 <= 0x7FF)
            {
                nLocal6 = 2;
                nLocal5 = nLocal4 >> 6 | 192 | (nLocal4 & 63 | 128) << 8;
            }
            else
            {
                if (nLocal4 <= 0xFFFF)
                {
                    nLocal6 = 3;
                    nLocal5 = nLocal4 >> 12 | 224 | (nLocal4 >> 6 & 63 | 128) << 8 | (nLocal4 & 63 | 128) << 16;
                }
                else
                {
                    if (nLocal4 <= 0x10FFFF)
                    {
                        nLocal6 = 4;
                        nLocal5 = nLocal4 >> 18 | 240 | (nLocal4 >> 12 & 63 | 128) << 8 | (nLocal4 >> 6 & 63 | 128) << 16 | (nLocal4 & 63 | 128) << 24;
                    }
                    else
                    {
                        do
                        {
                            switch (nArg4)
                            {
                            case 0:
                                goto L_4A21C1F;
                            case 1:
                                ((unsigned char*)pArg2)[pArg3->n00] = nArg5;
                                ++pArg3->n00;
                                goto L_4A21C1F;
                            case 3:
                                return false;
                            case 2:
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                                D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                            }
                        } while (g_000000014B896A2C);
                    }
                }
            }
        }
        unsigned long long nLocal8 = 0;
        for (; nLocal8 < nLocal6; ++nLocal8)
        {
            ((unsigned char*)pArg2)[pArg3->n00] = (unsigned char)(nLocal5 & 255);
            ++pArg3->n00;
            nLocal5 = nLocal5 >> 8;
        }
L_4A21C1F:;
    }
    return true;
}
