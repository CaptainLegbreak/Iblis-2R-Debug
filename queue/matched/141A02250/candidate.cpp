// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A021D0;
struct Object_141A02250;
struct Object_141A02250_1;
struct Object_141A02250_2;
struct Object_141A02250_3;
struct Object_141A02250_4;
struct Object_141A02250_5;
struct Object_141A02250_6;
struct Object_141A02250_7;
struct Object_141A02250_8;
struct Object_141A02250_9;
struct Object_141A02250_10;
struct Object_141A02250
{
    int n00;                            // 0x00
};
struct Object_141A02250_1
{
    char n00;                           // 0x00
};
struct Object_141A02250_2
{
    unsigned char n00;                  // 0x00
};
struct Object_141A02250_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
};
struct Object_141A02250_4
{
    char _unk0x00[0x500];
    int n500;                           // 0x500
};
struct Object_141A02250_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_141A02250_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_141A02250_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_141A02250_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_141A02250_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_141A02250_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_0000000141A021D0(Object_141A021D0*);   // 0x0000000141A021D0
extern "C" int isalnum(int);
extern "C" int isalpha(int);
extern "C" int isdigit(int);
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000141A02250
unsigned long long sub_0000000141A02250(unsigned char nArg1, Object_141A02250_4* pArg2, unsigned long long nArg3, Object_141A02250_2* pArg4, Object_141A02250* pArg5, void* pArg6, void* pArg7)
{
    pArg5->n00 = 0;
    while (((Object_141A02250_1*)nArg3)->n00 && (sub_0000000143AB13A0(((Object_141A02250_1*)nArg3)->n00) || ((Object_141A02250_1*)nArg3)->n00 == 34))
    {
        ++nArg3;
    }
    if (isdigit(((Object_141A02250_1*)nArg3)->n00))
    {
        pArg4->n00 = 16;
        pArg5->n00 = ((Object_141A02250_1*)nArg3)->n00 - 48;
        ++nArg3;
        while (isdigit(((Object_141A02250_1*)nArg3)->n00))
        {
            pArg5->n00 = pArg5->n00 * 10 + ((Object_141A02250_1*)nArg3)->n00 - 48;
            ++nArg3;
        }
        return nArg3;
    }
    else
    {
        unsigned char aLocal3[256];
        if (((Object_141A02250_1*)nArg3)->n00 == 39)
        {
            ++nArg3;
            int nLocal1 = 0;
            unsigned char nLocal2 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
            ++nArg3;
            aLocal3[nLocal1] = nLocal2;
            ++nLocal1;
            while (((Object_141A02250_1*)nArg3)->n00 && ((Object_141A02250_1*)nArg3)->n00 != 39)
            {
                if (nLocal1 < 255)
                {
                    unsigned char nLocal4 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
                    ++nArg3;
                    aLocal3[nLocal1] = nLocal4;
                    ++nLocal1;
                }
                else
                {
                    ++nArg3;
                }
            }
            if (((Object_141A02250_1*)nArg3)->n00)
            {
                ++nArg3;
            }
            unsigned long long nLocal5 = (long long)nLocal1;
            ++nLocal1;
            aLocal3[nLocal5] = 0;
            int nLocal6 = 0;
            Object_141A02250_6* pLocal7 = (Object_141A02250_6*)(&((Object_141A02250_3*)pArg2)[pArg2->n500 - 1].n00);
            Object_141A02250_5* pLocal8 = (Object_141A02250_5*)sub_0000000141A021D0((Object_141A021D0*)pArg2);
            void* pLocal9 = pLocal8 ? (void*)(&pLocal8->n08) : (void*)(&pLocal7->n08);
            void* pLocal10 = pLocal9;
            int nLocal11 = pLocal8 ? pLocal8->n0C : 0;
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(nLocal11 >= 0, "operands >= 0");
            int nLocal12 = ((int (*)(unsigned char, void*, void*, int, int, int, void*))pArg7)(nArg1, aLocal3, &nLocal6, pLocal7->n00, pLocal7->n04, nLocal11, pLocal10);
            if (nLocal12 >= 0)
            {
                if (nLocal6)
                {
                    pArg4->n00 = 16;
                }
                else
                {
                    pArg4->n00 = 17;
                }
                pArg5->n00 = nLocal12;
                return nArg3;
            }
            pArg4->n00 = 16;
            pArg5->n00 = 0;
            return nArg3;
        }
        else
        {
            if (isalpha(((Object_141A02250_1*)nArg3)->n00))
            {
                int nLocal13 = 0;
                unsigned char nLocal14 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
                ++nArg3;
                aLocal3[nLocal13] = nLocal14;
                ++nLocal13;
                while (isalnum(((Object_141A02250_1*)nArg3)->n00))
                {
                    if (nLocal13 < 255)
                    {
                        unsigned char nLocal15 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
                        ++nArg3;
                        aLocal3[nLocal13] = nLocal15;
                        ++nLocal13;
                    }
                    else
                    {
                        ++nArg3;
                    }
                }
                unsigned long long nLocal16 = (long long)nLocal13;
                ++nLocal13;
                aLocal3[nLocal16] = 0;
                while (((Object_141A02250_1*)nArg3)->n00 && sub_0000000143AB13A0(((Object_141A02250_1*)nArg3)->n00))
                {
                    ++nArg3;
                }
                if (((Object_141A02250_1*)nArg3)->n00 && ((Object_141A02250_1*)nArg3)->n00 == 40)
                {
                    int nLocal17 = ((int (*)(unsigned char, void*))pArg6)(nArg1, aLocal3);
                    if (nLocal17 >= 0)
                    {
                        ++nArg3;
                        pArg4->n00 = 18;
                        pArg5->n00 = nLocal17;
                        return nArg3;
                    }
                }
                int nLocal18 = 0;
                Object_141A02250_8* pLocal19 = (Object_141A02250_8*)(&((Object_141A02250_3*)pArg2)[pArg2->n500 - 1].n00);
                Object_141A02250_7* pLocal20 = (Object_141A02250_7*)sub_0000000141A021D0((Object_141A021D0*)pArg2);
                void* pLocal21 = pLocal20 ? (void*)(&pLocal20->n08) : (void*)(&pLocal19->n08);
                void* pLocal22 = pLocal21;
                int nLocal23 = pLocal20 ? pLocal20->n0C : 0;
#line 557 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                D2_ASSERT_TEXT(nLocal23 >= 0, "operands >= 0");
                int nLocal24 = ((int (*)(unsigned char, void*, void*, int, int, int, void*))pArg7)(nArg1, aLocal3, &nLocal18, pLocal19->n00, pLocal19->n04, nLocal23, pLocal22);
                if (nLocal24 >= 0)
                {
                    if (nLocal18)
                    {
                        pArg4->n00 = 16;
                    }
                    else
                    {
                        pArg4->n00 = 17;
                    }
                    pArg5->n00 = nLocal24;
                    return nArg3;
                }
                pArg4->n00 = 16;
                pArg5->n00 = 0;
                return nArg3;
            }
            else
            {
                switch ((int)((Object_141A02250_1*)nArg3)->n00)
                {
                case 0:
                    return 0;
                case 40:
                    ++nArg3;
                    pArg4->n00 = 0;
                    return nArg3;
                case 41:
                    ++nArg3;
                    pArg4->n00 = 1;
                    return nArg3;
                case 43:
                    ++nArg3;
                    pArg4->n00 = 3;
                    return nArg3;
                case 45:
                    ++nArg3;
                    pArg4->n00 = 4;
                    return nArg3;
                case 42:
                    ++nArg3;
                    pArg4->n00 = 5;
                    return nArg3;
                case 47:
                    ++nArg3;
                    pArg4->n00 = 6;
                    return nArg3;
                case 63:
                    ++nArg3;
                    pArg4->n00 = 7;
                    return nArg3;
                case 58:
                    ++nArg3;
                    pArg4->n00 = 8;
                    return nArg3;
                case 94:
                    ++nArg3;
                    pArg4->n00 = 9;
                    return nArg3;
                case 44:
                    ++nArg3;
                    pArg4->n00 = 2;
                    return nArg3;
                case 60:
                    ++nArg3;
                    if (((Object_141A02250_1*)nArg3)->n00 == 61)
                    {
                        pArg4->n00 = 10;
                        ++nArg3;
                        return nArg3;
                    }
                    pArg4->n00 = 11;
                    return nArg3;
                case 62:
                    ++nArg3;
                    if (((Object_141A02250_1*)nArg3)->n00 == 61)
                    {
                        pArg4->n00 = 13;
                        ++nArg3;
                        return nArg3;
                    }
                    pArg4->n00 = 12;
                    return nArg3;
                case 33:
                    ++nArg3;
                    if (((Object_141A02250_1*)nArg3)->n00 == 61)
                    {
                        pArg4->n00 = 15;
                        ++nArg3;
                        return nArg3;
                    }
                    DebugTrace("Error processing BBE");
                    return 0;
                case 61:
                    ++nArg3;
                    if (((Object_141A02250_1*)nArg3)->n00 == 61)
                    {
                        pArg4->n00 = 14;
                        ++nArg3;
                        return nArg3;
                    }
                    DebugTrace("Error processing BBE");
                    return 0;
                case 46:
                {
                    ++nArg3;
                    int nLocal25 = 0;
                    unsigned char nLocal26 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
                    ++nArg3;
                    aLocal3[nLocal25] = nLocal26;
                    ++nLocal25;
                    while (isalnum(((Object_141A02250_1*)nArg3)->n00))
                    {
                        if (nLocal25 < 255)
                        {
                            unsigned char nLocal27 = (unsigned char)((Object_141A02250_1*)nArg3)->n00;
                            ++nArg3;
                            aLocal3[nLocal25] = nLocal27;
                            ++nLocal25;
                        }
                        else
                        {
                            ++nArg3;
                        }
                    }
                    unsigned long long nLocal28 = (long long)nLocal25;
                    ++nLocal25;
                    aLocal3[nLocal28] = 0;
                    int nLocal29 = 0;
                    Object_141A02250_10* pLocal30 = (Object_141A02250_10*)(&((Object_141A02250_3*)pArg2)[pArg2->n500 - 1].n00);
                    Object_141A02250_9* pLocal31 = (Object_141A02250_9*)sub_0000000141A021D0((Object_141A021D0*)pArg2);
                    if (pLocal31)
                    {
                        ++pLocal31->n0C;
                    }
                    void* pLocal32 = pLocal31 ? (void*)(&pLocal31->n08) : (void*)(&pLocal30->n08);
                    void* pLocal33 = pLocal32;
                    int nLocal34 = pLocal31 ? pLocal31->n0C : 0;
#line 704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                    D2_ASSERT_TEXT(nLocal34 >= 0, "operands >= 0");
                    int nLocal35 = ((int (*)(unsigned char, void*, void*, int, int, int, void*))pArg7)(nArg1, aLocal3, &nLocal29, pLocal30->n00, pLocal30->n04, nLocal34, pLocal33);
                    if (nLocal35 >= 0)
                    {
                        pArg4->n00 = 16;
                        pArg5->n00 = nLocal35;
                        return nArg3;
                    }
                    DebugTrace("Error processing BBE");
                    return 0;
                }
                }
                return 0;
            }
        }
    }
    return nArg3;
}
