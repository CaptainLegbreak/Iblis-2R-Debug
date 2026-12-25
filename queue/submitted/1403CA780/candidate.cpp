// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D3110;
struct Object_1403D3840;
struct Object_1403D3880;
struct Object_1403D3880_2;
struct Object_1403D4CD0;
struct Object_1403DB0D0;
struct Object_1403DC710;
struct Object_1403DC7D0;
struct Object_1403DDB00;
struct Object_1403DEAD0;
struct Object_1403DEC60;
struct Object_1403DFA00;
struct Object_1403CA780;
struct Object_1403CA780_1;
struct Object_1403CA780_2;
struct Object_1403CA780_3;
struct Object_1403CA780
{
    void* _unk0x00[3];
};
struct Object_1403CA780_1
{
    void* _unk0x00[2];
};
struct Object_1403CA780_2
{
    void* _unk0x00[2];
};
struct Object_1403CA780_3
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001403C7720(void*, unsigned char);   // 0x00000001403C7720
void sub_00000001403CF140(void*, void*);   // 0x00000001403CF140
void* D2Rect16Strc(Object_1403D3110*, void*);   // 0x00000001403D3110
void* sub_00000001403D3710(void**, void*, void*);   // 0x00000001403D3710
void* sub_00000001403D3840(Object_1403D3840*, void*);   // 0x00000001403D3840
void* sub_00000001403D3880(Object_1403D3880*, Object_1403D3880_2*);   // 0x00000001403D3880
void sub_00000001403D4CD0(Object_1403D4CD0*);   // 0x00000001403D4CD0
bool sub_00000001403DB0D0(Object_1403DB0D0*, double);   // 0x00000001403DB0D0
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
bool sub_00000001403DC710(Object_1403DC710*, void*);   // 0x00000001403DC710
bool sub_00000001403DC7D0(Object_1403DC7D0*, int);   // 0x00000001403DC7D0
void* sub_00000001403DCE00(void*);   // 0x00000001403DCE00
int sub_00000001403DCE10(void*);   // 0x00000001403DCE10
bool sub_00000001403DDA80(void*);   // 0x00000001403DDA80
void* sub_00000001403DDAF0(void*);   // 0x00000001403DDAF0
void* sub_00000001403DDB00(Object_1403DDB00*);   // 0x00000001403DDB00
void sub_00000001403DEAD0(Object_1403DEAD0*, unsigned char);   // 0x00000001403DEAD0
void* sub_00000001403DEB30(void*);   // 0x00000001403DEB30
unsigned char sub_00000001403DEC60(Object_1403DEC60*, void*, int, unsigned char);   // 0x00000001403DEC60
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
double sub_00000001403E0AD0(double, int, void*, void*, void*, int);   // 0x00000001403E0AD0
double sub_00000001403E0E90(double, int);   // 0x00000001403E0E90
bool sub_00000001403E0F60(void*);   // 0x00000001403E0F60
bool sub_00000001403E0F90(void*);   // 0x00000001403E0F90
void* sub_00000001403E0FE0(void*);   // 0x00000001403E0FE0
bool sub_00000001403E1280(void*, void*);   // 0x00000001403E1280
bool sub_00000001403E1340(void*, int);   // 0x00000001403E1340
double sub_00000001403E4B80();   // 0x00000001403E4B80
double sub_00000001403E4B90();   // 0x00000001403E4B90
double sub_00000001403E5220();   // 0x00000001403E5220

// 0x00000001403CA780
void sub_00000001403CA780(Object_1403CA780_3* pArg1, void* pArg2, void* pArg3)
{
    Object_1403CA780 tLocal1;
    sub_00000001403D3880((Object_1403D3880*)(&tLocal1), (Object_1403D3880_2*)pArg2);
    void* pLocal2;
    sub_00000001403D3710(&pLocal2, pArg1, &tLocal1);
    void* pLocal3 = sub_00000001403E0FE0(&pLocal2);
    double fLocal4 = 0.0f;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = (unsigned char)sub_00000001403C7720(&pLocal2, 45);
    unsigned int nLocal7 = 0;
    void* pLocal8 = 0;
    unsigned char nLocal9 = 0;
    int nLocal10 = 0;
    if ((char)sub_00000001403DDA80(&pLocal2) == 48)
    {
        nLocal7 = 0;
        sub_00000001403E0F90(&pLocal2);
    }
    else
    {
        if ((char)sub_00000001403DDA80(&pLocal2) >= 49 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            nLocal7 = (char)sub_00000001403E0F90(&pLocal2) - 48;
            if (nLocal6)
            {
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    if (nLocal7 >= 0xCCCCCCC && (nLocal7 != 0xCCCCCCC || (char)sub_00000001403DDA80(&pLocal2) > 56))
                    {
                        pLocal8 = (void*)(unsigned long long)nLocal7;
                        nLocal9 = 1;
                        break;
                    }
                    int nLocal11 = nLocal7 * 10;
                    nLocal7 = nLocal11 + (char)sub_00000001403E0F90(&pLocal2) - 48;
                    ++nLocal10;
                }
            }
            else
            {
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    if (nLocal7 >= 0x19999999 && (nLocal7 != 0x19999999 || (char)sub_00000001403DDA80(&pLocal2) > 53))
                    {
                        pLocal8 = (void*)(unsigned long long)nLocal7;
                        nLocal9 = 1;
                        break;
                    }
                    int nLocal12 = nLocal7 * 10;
                    nLocal7 = nLocal12 + (char)sub_00000001403E0F90(&pLocal2) - 48;
                    ++nLocal10;
                }
            }
        }
        else
        {
            if (false)
            {
                if (sub_00000001403C7720(&pLocal2, 78))
                {
                    if (sub_00000001403C7720(&pLocal2, 97) && sub_00000001403C7720(&pLocal2, 78))
                    {
                        fLocal4 = sub_00000001403E5220();
                        nLocal5 = 1;
                    }
                }
                else
                {
                    if (sub_00000001403C7720(&pLocal2, 73) && sub_00000001403C7720(&pLocal2, 110) && sub_00000001403C7720(&pLocal2, 102))
                    {
                        fLocal4 = nLocal6 ? -sub_00000001403E4B80() : sub_00000001403E4B80();
                        nLocal5 = 1;
                        if ((char)sub_00000001403DDA80(&pLocal2) == 105 && (!sub_00000001403C7720(&pLocal2, 105) || !sub_00000001403C7720(&pLocal2, 110) || !sub_00000001403C7720(&pLocal2, 105) || !sub_00000001403C7720(&pLocal2, 116) || !sub_00000001403C7720(&pLocal2, 121)))
                        {
                            do
                            {
                                do
                                {
#line 1522 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                                } while (false);
                                do
                                {
                                    if (sub_00000001403DC680(pArg1))
                                    {
                                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                        return;
                                    }
                                } while (false);
                            } while (false);
                        }
                    }
                }
                if (!nLocal5)
                {
                    do
                    {
                        do
                        {
#line 1528 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                        } while (false);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                return;
                            }
                        } while (false);
                    } while (false);
                }
            }
            else
            {
                do
                {
                    do
                    {
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                            return;
                        }
                    } while (false);
                } while (false);
            }
        }
    }
    unsigned char nLocal13 = 0;
    if (nLocal9)
    {
        if (nLocal6)
        {
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 >= (void*)0xCCCCCCCCCCCCCCCLL && (pLocal8 != (void*)0xCCCCCCCCCCCCCCCLL || (char)sub_00000001403DDA80(&pLocal2) > 56))
                {
                    fLocal4 = (double)(unsigned long long)pLocal8;
                    nLocal13 = 1;
                    break;
                }
                pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                ++nLocal10;
            }
        }
        else
        {
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 >= (void*)0x1999999999999999LL && (pLocal8 != (void*)0x1999999999999999LL || (char)sub_00000001403DDA80(&pLocal2) > 53))
                {
                    fLocal4 = (double)(unsigned long long)pLocal8;
                    nLocal13 = 1;
                    break;
                }
                pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                ++nLocal10;
            }
        }
    }
    if (nLocal13)
    {
        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            fLocal4 = fLocal4 * 10.0 + (double)((char)sub_00000001403E0F90(&pLocal2) - 48);
        }
    }
    int nLocal14 = 0;
    void* pLocal15;
    if (sub_00000001403C7720(&pLocal2, 46))
    {
        pLocal15 = sub_00000001403DCE00(&pLocal2);
        if ((char)sub_00000001403DDA80(&pLocal2) < 48 || (char)sub_00000001403DDA80(&pLocal2) > 57)
        {
            do
            {
                do
                {
#line 1575 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 14, sub_00000001403E0FE0(&pLocal2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                        return;
                    }
                } while (false);
            } while (false);
        }
        if (!nLocal13)
        {
            if (!nLocal9)
            {
                pLocal8 = (void*)(unsigned long long)nLocal7;
            }
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 > (void*)0x1FFFFFFFFFFFFFLL)
                {
                    break;
                }
                else
                {
                    pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                    --nLocal14;
                    if (pLocal8)
                    {
                        ++nLocal10;
                    }
                }
            }
            fLocal4 = (double)(unsigned long long)pLocal8;
            nLocal13 = 1;
        }
        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            if (nLocal10 < 17)
            {
                fLocal4 = fLocal4 * 10.0 + (double)((char)sub_00000001403E0F90(&pLocal2) - 48);
                --nLocal14;
                if (fLocal4 > 0.0)
                {
                    ++nLocal10;
                }
            }
            else
            {
                sub_00000001403E0F90(&pLocal2);
            }
        }
    }
    else
    {
        pLocal15 = sub_00000001403DCE00(&pLocal2);
    }
    int nLocal16 = 0;
    if (sub_00000001403C7720(&pLocal2, 101) || sub_00000001403C7720(&pLocal2, 69))
    {
        if (!nLocal13)
        {
            fLocal4 = (double)(unsigned long long)(nLocal9 ? (void*)pLocal8 : (void*)(unsigned long long)nLocal7);
            nLocal13 = 1;
        }
        unsigned char nLocal17 = 0;
        if (sub_00000001403C7720(&pLocal2, 43))
        {
        }
        else
        {
            if (sub_00000001403C7720(&pLocal2, 45))
            {
                nLocal17 = 1;
            }
        }
        if ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            nLocal16 = (char)sub_00000001403E0F60(&pLocal2) - 48;
            if (nLocal17)
            {
#line 1639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(nLocal14 <= 0, "expFrac <= 0");
                int nLocal18 = (nLocal14 + 0x7FFFFFF7) / 10;
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    int nLocal19 = nLocal16 * 10;
                    nLocal16 = nLocal19 + (char)sub_00000001403E0F60(&pLocal2) - 48;
                    if (nLocal16 > nLocal18)
                    {
                        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                        {
                            sub_00000001403E0F60(&pLocal2);
                        }
                    }
                }
            }
            else
            {
                int nLocal20 = 308 - nLocal14;
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    int nLocal21 = nLocal16 * 10;
                    nLocal16 = nLocal21 + (char)sub_00000001403E0F60(&pLocal2) - 48;
                    if (nLocal16 > nLocal20)
                    {
                        do
                        {
                            do
                            {
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 13, pLocal3);
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                }
            }
        }
        else
        {
            do
            {
                do
                {
#line 1660 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 15, sub_00000001403E0FE0(&pLocal2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                        return;
                    }
                } while (false);
            } while (false);
        }
        if (nLocal17)
        {
            nLocal16 = -nLocal16;
        }
    }
    unsigned char nLocal22 = 1;
    if (false)
    {
        if (false)
        {
            sub_00000001403DDAF0(&pLocal2);
            void* pLocal23 = sub_00000001403DEB30(pArg2);
            void* pLocal24 = (void*)((char*)sub_00000001403E0FE0(&pLocal2) - (char*)pLocal3);
#line 1674 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            D2_ASSERT_TEXT(pLocal24 <= (void*)0xFFFFFFFFLL, "length <= 0xFFFFFFFF");
            void* pLocal25 = pLocal23;
            nLocal22 = sub_00000001403DEC60((Object_1403DEC60*)pArg3, pLocal25, *(int*)((char*)&pLocal24 + 0), 0);
        }
        else
        {
            int nLocal26 = (int)(long long)sub_00000001403DCE00(&pLocal2);
            Object_1403CA780_1 tLocal27;
            D2Rect16Strc((Object_1403D3110*)(&tLocal27), sub_00000001403DDAF0(&pLocal2));
            Object_1403CA780_2 tLocal28;
            sub_00000001403D3840((Object_1403D3840*)(&tLocal28), &pArg1->n00);
            int nLocal29;
            while ((nLocal29 = nLocal26, --nLocal26, nLocal29))
            {
                sub_00000001403CF140(&tLocal27, &tLocal28);
            }
            sub_00000001403DEAD0((Object_1403DEAD0*)(&tLocal28), 0);
            void* pLocal30 = sub_00000001403DDB00((Object_1403DDB00*)(&tLocal28));
            int nLocal31 = sub_00000001403DCE10(&tLocal28) - 1;
            nLocal22 = sub_00000001403DEC60((Object_1403DEC60*)pArg3, pLocal30, nLocal31, 1);
        }
    }
    else
    {
        void* pLocal32 = sub_00000001403DCE00(&pLocal2);
        void* pLocal33 = sub_00000001403DDAF0(&pLocal2);
        if (nLocal13)
        {
            int nLocal34 = nLocal16 + nLocal14;
            if (false)
            {
                fLocal4 = sub_00000001403E0AD0(fLocal4, nLocal34, pLocal33, pLocal32, pLocal15, nLocal16);
            }
            else
            {
                fLocal4 = sub_00000001403E0E90(fLocal4, nLocal34);
            }
            if (fLocal4 > sub_00000001403E4B90())
            {
                do
                {
                    do
                    {
#line 1707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 13, pLocal3);
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                            return;
                        }
                    } while (false);
                } while (false);
            }
            nLocal22 = (unsigned char)sub_00000001403DB0D0((Object_1403DB0D0*)pArg3, nLocal6 ? -fLocal4 : fLocal4);
        }
        else
        {
            if (nLocal5)
            {
                nLocal22 = (unsigned char)sub_00000001403DB0D0((Object_1403DB0D0*)pArg3, fLocal4);
            }
            else
            {
                if (nLocal9)
                {
                    if (nLocal6)
                    {
                        nLocal22 = (unsigned char)sub_00000001403DC710((Object_1403DC710*)pArg3, (void*)(~(long long)pLocal8 + 1));
                    }
                    else
                    {
                        nLocal22 = (unsigned char)sub_00000001403E1280(pArg3, pLocal8);
                    }
                }
                else
                {
                    if (nLocal6)
                    {
                        nLocal22 = (unsigned char)sub_00000001403DC7D0((Object_1403DC7D0*)pArg3, ~nLocal7 + 1);
                    }
                    else
                    {
                        nLocal22 = (unsigned char)sub_00000001403E1340(pArg3, nLocal7);
                    }
                }
            }
        }
    }
    if (!nLocal22)
    {
        do
        {
            do
            {
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, pLocal3);
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}
