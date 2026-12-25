// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A05AB0;
struct Object_141A05AB0_1;
struct Object_141A05AB0
{
    unsigned char n00;                  // 0x00
};
struct Object_141A05AB0_1
{
    char n00;                           // 0x00
};

int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000141A05AB0
void* sub_0000000141A05AB0(void* destbuf, void* pArg2, int nArg3, char nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    unsigned long long nLocal2 = (unsigned long long)destbuf;
    int nLocal3 = nArg3;
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\String\\FogString.cpp"
    D2_ASSERT_TEXT(destbuf, "destbuf != nullptr");
    if (!destbuf)
    {
        return (void*)"";
    }
    if (!pArg2)
    {
        SStrPrintf((char*)destbuf, (unsigned long long)(unsigned int)nArg3, "<nullptr>");
        return destbuf;
    }
    int nLocal4 = nLocal3;
    --nLocal3;
    if (!nLocal4)
    {
        return destbuf;
    }
    if (nArg4 && nLocal3 > 0)
    {
        ((Object_141A05AB0*)nLocal2)->n00 = (unsigned char)nArg4;
        ++nLocal2;
        --nLocal3;
    }
    while (nLocal3 > 0 && ((Object_141A05AB0_1*)nLocal1)->n00)
    {
        unsigned char nLocal5 = (unsigned char)((Object_141A05AB0_1*)nLocal1)->n00;
        ++nLocal1;
        char nLocal6 = (char)nLocal5;
        --nLocal3;
        if (nLocal6 >= 32)
        {
            ((Object_141A05AB0*)nLocal2)->n00 = (unsigned char)nLocal6;
            ++nLocal2;
        }
        else
        {
            ((Object_141A05AB0*)nLocal2)->n00 = 92;
            ++nLocal2;
            if (!nLocal3)
            {
                break;
            }
            --nLocal3;
            if (nLocal6 == 13)
            {
                ((Object_141A05AB0*)nLocal2)->n00 = 114;
                ++nLocal2;
            }
            else
            {
                if (nLocal6 == 10)
                {
                    ((Object_141A05AB0*)nLocal2)->n00 = 110;
                    ++nLocal2;
                }
                else
                {
                    if (nLocal6 == 9)
                    {
                        ((Object_141A05AB0*)nLocal2)->n00 = 116;
                        ++nLocal2;
                    }
                    else
                    {
                        if (nLocal3 < 2)
                        {
                            break;
                        }
                        else
                        {
                            ((Object_141A05AB0*)nLocal2)->n00 = 120;
                            ++nLocal2;
                            int nLocal7;
                            if ((nLocal6 >> 4 & 15) < 10)
                            {
                                nLocal7 = (nLocal6 >> 4 & 15) + 48;
                            }
                            else
                            {
                                nLocal7 = (nLocal6 >> 4 & 15) + 55;
                            }
                            ((Object_141A05AB0*)nLocal2)->n00 = *(unsigned char*)((char*)&nLocal7 + 0);
                            ++nLocal2;
                            int nLocal8;
                            if ((nLocal6 & 15) < 10)
                            {
                                nLocal8 = (nLocal6 & 15) + 48;
                            }
                            else
                            {
                                nLocal8 = (nLocal6 & 15) + 55;
                            }
                            ((Object_141A05AB0*)nLocal2)->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
                            ++nLocal2;
                            nLocal3 -= 2;
                        }
                    }
                }
            }
        }
    }
    if (nArg4 && nLocal3 > 0)
    {
        ((Object_141A05AB0*)nLocal2)->n00 = (unsigned char)nArg4;
        ++nLocal2;
        --nLocal3;
    }
    ((Object_141A05AB0*)nLocal2)->n00 = 0;
    ++nLocal2;
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\String\\FogString.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0, "bytesleft >= 0");
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\String\\FogString.cpp"
    D2_ASSERT_TEXT((long long)(nLocal2 - (long long)destbuf) <= (long long)nArg3, "dst - destbuf <= (int)destsize");
    return destbuf;
}
