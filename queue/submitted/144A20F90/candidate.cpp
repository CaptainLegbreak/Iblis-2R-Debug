// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A21CE0;
struct Object_144A22A30;
struct Object_144A20F90;
struct Object_144A20F90
{
    char n00;                           // 0x00
};

extern unsigned char g_000000014B896A2C;   // 0x000000014B896A2C
void sub_00000001433B52C0(void*, void*);   // 0x00000001433B52C0
bool sub_0000000144A21CE0(Object_144A21CE0*);   // 0x0000000144A21CE0
void* sub_0000000144A21E30(void*);   // 0x0000000144A21E30
bool sub_0000000144A223B0(unsigned int, void*);   // 0x0000000144A223B0
bool sub_0000000144A22970(unsigned int, int, int);   // 0x0000000144A22970
void sub_0000000144A22A10(void*);   // 0x0000000144A22A10
void sub_0000000144A22A30(Object_144A22A30*, unsigned short);   // 0x0000000144A22A30

// 0x0000000144A20F90
bool sub_0000000144A20F90(void* pArg1, unsigned long long nArg2, void* pArg3, int nArg4, unsigned short nArg5)
{
    if (!sub_0000000144A21CE0((Object_144A21CE0*)pArg1))
    {
        return false;
    }
    sub_0000000144A22A10(pArg3);
    sub_00000001433B52C0(pArg3, sub_0000000144A21E30(pArg1));
    unsigned long long nLocal1 = 0;
    while (nLocal1 < nArg2)
    {
        unsigned long long nLocal2 = 0;
        unsigned int nLocal3 = ((Object_144A20F90*)((char*)pArg1 + nLocal1))->n00 & 255;
        ++nLocal1;
        unsigned int nLocal4 = nLocal3;
        int nLocal5 = 0;
        int nLocal6 = 0;
        unsigned char nLocal7 = 0;
        do
        {
            if (!nLocal4)
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A214AB;
                    case 1:
                        sub_0000000144A22A30((Object_144A22A30*)pArg3, nArg5);
                        goto L_4A214AB;
                    case 3:
                        return false;
                    case 2:
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
        } while (g_000000014B896A2C);
        if (!(nLocal4 & 128))
        {
            nLocal2 = 0;
            nLocal5 = 0;
            nLocal6 = 127;
        }
        else
        {
            if ((nLocal4 & 224) == 192)
            {
                nLocal4 &= 0xFFFFFF1F;
                nLocal2 = 1;
                nLocal5 = 128;
                nLocal6 = 0x7FF;
            }
            else
            {
                if ((nLocal4 & 240) == 224)
                {
                    nLocal4 &= 0xFFFFFF0F;
                    nLocal2 = 2;
                    nLocal5 = 0x800;
                    nLocal6 = 0xFFFF;
                }
                else
                {
                    if ((nLocal4 & 248) == 240)
                    {
                        nLocal4 &= 0xFFFFFF07;
                        nLocal2 = 3;
                        nLocal5 = 0x10000;
                        nLocal6 = 0x10FFFF;
                    }
                    else
                    {
                        do
                        {
                            switch (nArg4)
                            {
                            case 0:
                                goto L_4A214AB;
                            case 1:
                                sub_0000000144A22A30((Object_144A22A30*)pArg3, nArg5);
                                goto L_4A214AB;
                            case 3:
                                return false;
                            case 2:
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                                D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                            }
                        } while (g_000000014B896A2C);
                    }
                }
            }
        }
        if (nLocal1 + nLocal2 > nArg2)
        {
            return false;
        }
        void* pLocal8;
        while ((pLocal8 = (void*)nLocal2, --nLocal2, pLocal8))
        {
            int nLocal9 = ((Object_144A20F90*)((char*)pArg1 + nLocal1))->n00 & 255;
            if ((nLocal9 & 192) != 128)
            {
                nLocal7 = 1;
                break;
            }
            ++nLocal1;
            nLocal4 = nLocal4 << 6 | nLocal9 & 0xFFFFFF7F;
        }
        do
        {
            if (nLocal7)
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A214AB;
                    case 1:
                        sub_0000000144A22A30((Object_144A22A30*)pArg3, nArg5);
                        goto L_4A214AB;
                    case 3:
                        return false;
                    case 2:
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
        } while (g_000000014B896A2C);
        do
        {
            if (!sub_0000000144A22970(nLocal4, nLocal5, nLocal6))
            {
                do
                {
                    switch (nArg4)
                    {
                    case 0:
                        goto L_4A214AB;
                    case 1:
                        sub_0000000144A22A30((Object_144A22A30*)pArg3, nArg5);
                        goto L_4A214AB;
                    case 3:
                        return false;
                    case 2:
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\base\\unicode.cpp"
                        D2_ASSERT_TEXT(!"Encoding failed", "!\"Encoding failed\"");
                    }
                } while (g_000000014B896A2C);
            }
        } while (g_000000014B896A2C);
        if (!sub_0000000144A223B0(nLocal4, pArg3))
        {
            return false;
        }
L_4A214AB:;
    }
    return true;
}
