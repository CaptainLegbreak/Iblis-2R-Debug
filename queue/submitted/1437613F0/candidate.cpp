// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437536A0;
struct Object_143755DF0;
struct Object_143756050;
struct Object_14376A010;
struct Object_14376A010_1;
struct Object_14376C3A0;
struct Object_1437613F0;
struct Object_1437613F0_1;
struct Object_1437613F0_2;
struct Object_1437613F0_3;
struct Object_1437613F0_4;
struct Object_1437613F0_5;
struct Object_1437613F0_6;
struct Object_1437613F0_7;
struct Object_1437613F0_8;
struct Object_1437613F0_9;
struct Object_1437613F0
{
    int n00;                            // 0x00
};
struct Object_1437613F0_1
{
    void* _unk0x00[90];
};
struct Object_1437613F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1437613F0_3
{
    char _unk0x00[0x10];
    Object_1437613F0_4* p10;            // 0x10
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};
struct Object_1437613F0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1437613F0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1437613F0_6
{
    double f00;                         // 0x00
};
struct Object_1437613F0_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
    char n35;                           // 0x35
};
struct Object_1437613F0_9
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1437613F0_8
{
    Object_1437613F0_9 a00[12];
};
struct Interface_1437613F0
{
    virtual void vf0();
    virtual void vf1(int, int);
};

extern char g_000000014826B908[];   // 0x000000014826B908
void sub_00000001437536A0(Object_1437536A0*, void*, void*);   // 0x00000001437536A0
bool sub_0000000143755DF0(int, Object_143755DF0*, void*, unsigned char*);   // 0x0000000143755DF0
bool sub_0000000143755F60(int);   // 0x0000000143755F60
int sub_0000000143755FA0(void*);   // 0x0000000143755FA0
void sub_0000000143756050(Object_143756050*);   // 0x0000000143756050
void sub_00000001437687D0(void*);   // 0x00000001437687D0
bool sub_000000014376A010(Object_14376A010*, Object_14376A010_1*);   // 0x000000014376A010
void* sub_000000014376A830(void*);   // 0x000000014376A830
int sub_000000014376C100(void*);   // 0x000000014376C100
void* sub_000000014376C180(void*);   // 0x000000014376C180
void* sub_000000014376C200(void*);   // 0x000000014376C200
void sub_000000014376C3A0(Object_14376C3A0*);   // 0x000000014376C3A0
bool sub_000000014376C8A0(void*);   // 0x000000014376C8A0

// 0x00000001437613F0
void sub_00000001437613F0(Object_1437613F0* pArg1, Object_1437613F0_5* pArg2, unsigned char nArg3, void* pArg4)
{
    if (!pArg1 || !pArg1->n00)
    {
        return;
    }
    Object_1437613F0_2* pLocal1 = (Object_1437613F0_2*)pArg1;
    Object_1437613F0_1 tLocal2;
    sub_00000001437687D0(&tLocal2);
    Object_1437613F0_3* curSpec = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    int nLocal7;
    while ((nLocal7 = pLocal1->n00, nLocal7))
    {
        if (nLocal4)
        {
            switch ((unsigned int)nLocal7)
            {
            case 88:
            case 100:
            case 105:
            case 111:
            case 117:
            case 120:
            {
                if (*(int*)curSpec) {}
                curSpec->n28 = nLocal7;
                curSpec->n2C = ((int*)g_000000014826B908)[curSpec->n30];
                nLocal5 = 1;
                break;
            }
            case 65:
            case 69:
            case 70:
            case 71:
            case 97:
            case 101:
            case 102:
            case 103:
            {
                if (curSpec->n30)
                {
                    if (curSpec->n30 != 4)
                    {
                    }
                    else
                    {
#line 1492 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
                        D2_ASSERT_TEXT(!"format - long double not supported", "!\"format - long double not supported\"");
                    }
                }
                curSpec->n28 = nLocal7;
                curSpec->n2C = curSpec->n30 ? ((int*)g_000000014826B908)[curSpec->n30] : 10;
                nLocal5 = 1;
                break;
            }
            case 115:
            {
                if (curSpec->n30)
                {
                    if (*(int*)curSpec) {}
                }
                curSpec->n28 = nLocal7;
                curSpec->n2C = 11;
                nLocal5 = 1;
                break;
            }
            case 99:
            {
                if (curSpec->n30)
                {
                    if (*(int*)curSpec) {}
                }
                curSpec->n28 = nLocal7;
                curSpec->n2C = 1;
                nLocal5 = 1;
                break;
            }
            case 112:
            {
                if (*(int*)curSpec) {}
                curSpec->n28 = nLocal7;
                curSpec->n2C = 13;
                nLocal5 = 1;
                break;
            }
            case 67:
            {
                if (curSpec->n30)
                {
                    if (*(int*)curSpec) {}
                }
                curSpec->n28 = nLocal7;
                curSpec->n2C = 2;
                nLocal5 = 1;
                break;
            }
            case 83:
            {
                if (curSpec->n30)
                {
                    if (*(int*)curSpec) {}
                }
                curSpec->n28 = nLocal7;
                curSpec->n2C = 12;
                nLocal5 = 1;
                break;
            }
            case 110:
            {
                sub_000000014376C3A0((Object_14376C3A0*)curSpec);
                curSpec->n28 = nLocal7;
                nLocal5 = 1;
                break;
            }
            case 45:
            {
                if (sub_0000000143755DF0(1, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                {
                    sub_000000014376C3A0((Object_14376C3A0*)curSpec);
                    curSpec->n28 = nLocal7;
                    nLocal5 = 1;
                    break;
                }
                curSpec->n34 = (unsigned char)(curSpec->n34 | 1);
                break;
            }
            case 43:
                sub_0000000143755DF0(1, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n34 = (unsigned char)(curSpec->n34 | 2);
                break;
            case 32:
                sub_0000000143755DF0(1, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n34 = (unsigned char)(curSpec->n34 | 8);
                break;
            case 35:
                sub_0000000143755DF0(1, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n34 = (unsigned char)(curSpec->n34 | 16);
                break;
            case 46:
            {
                if (curSpec->n20 == -1)
                {
                    curSpec->n20 = 0;
                }
                int nLocal8 = pLocal1->n04;
                if (!sub_0000000143755F60(nLocal8) && nLocal8 != 42)
                {
                    curSpec->n24 = 0;
                }
                break;
            }
            case 48:
                if (curSpec->n20 == -1)
                {
                    sub_0000000143755DF0(1, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                    curSpec->n34 = (unsigned char)(curSpec->n34 | 4);
                    break;
                }
            case 42:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            {
                unsigned char nLocal9 = 0;
                    int nLocal10;
                    int nLocal11;
                if (nLocal7 == 42)
                {
                    pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
                    nLocal10 = pLocal1->n00;
                    if (sub_0000000143755F60(nLocal10))
                    {
                        nLocal11 = sub_0000000143755FA0(&pLocal1);
                        if (nLocal11 == -1 || nLocal11 > 12)
                        {
                            nLocal6 = 1;
                            break;
                        }
                        --nLocal11;
                        nLocal10 = pLocal1->n00;
                        if (nLocal10 != 36)
                        {
                            nLocal6 = 1;
                            break;
                        }
                        if (!nArg3)
                        {
                            nLocal6 = 1;
                            break;
                        }
                        pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
                        nLocal9 = 1;
                    }
                    else
                    {
                        nLocal11 = -2;
                    }
                }
                else
                {
                    nLocal11 = sub_0000000143755FA0(&pLocal1);
                    if (nLocal11 == -1)
                    {
                        nLocal6 = 1;
                        break;
                    }
                }
                nLocal10 = pLocal1->n00;
                if (nLocal10 == 36)
                {
                    if (sub_0000000143755DF0(0, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                    {
                        break;
                    }
                    if (!nArg3)
                    {
                        nLocal6 = 1;
                        break;
                    }
                    if (nLocal11 > 12)
                    {
                        nLocal6 = 1;
                        break;
                    }
                    curSpec->n35 = (unsigned char)(nLocal11 - 1);
                }
                else
                {
                    if (nLocal10 == 46)
                    {
                        if (sub_0000000143755DF0(2, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                        {
                            break;
                        }
                        curSpec->n20 = nLocal11;
                        if (nLocal9)
                        {
                            curSpec->n34 = (unsigned char)(curSpec->n34 | 64);
                        }
                        pLocal1 = (Object_1437613F0_2*)((char*)pLocal1 - 4);
                    }
                    else
                    {
                        pLocal1 = (Object_1437613F0_2*)((char*)pLocal1 - 4);
                        if (curSpec->n20 != -1)
                        {
                            if (sub_0000000143755DF0(3, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                            {
                                break;
                            }
                            curSpec->n24 = nLocal11;
                            if (nLocal9)
                            {
                                curSpec->n34 = (unsigned char)(curSpec->n34 | 128);
                            }
                        }
                        else
                        {
                            if (sub_0000000143755DF0(2, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                            {
                                break;
                            }
                            curSpec->n20 = nLocal11;
                            if (nLocal9)
                            {
                                curSpec->n34 = (unsigned char)(curSpec->n34 | 64);
                            }
                        }
                    }
                }
                break;
            }
            case 73:
            {
                int nLocal12 = pLocal1->n04;
                if (sub_0000000143755F60(nLocal12))
                {
                    pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
                    int nLocal13 = sub_0000000143755FA0(&pLocal1);
                    if (nLocal13 == 32)
                    {
                        curSpec->n30 = 7;
                    }
                    else
                    {
                        if (nLocal13 == 64)
                        {
                            curSpec->n30 = 8;
                        }
                        else
                        {
                            return;
                        }
                    }
                    pLocal1 = (Object_1437613F0_2*)((char*)pLocal1 - 4);
                }
                else
                {
                    curSpec->n30 = 6;
                }
                break;
            }
            case 104:
            {
                if (sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                {
                    break;
                }
                int nLocal14 = pLocal1->n04;
                if (nLocal14 == 104)
                {
                    pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
                    curSpec->n30 = 10;
                }
                else
                {
                    curSpec->n30 = 1;
                }
                break;
            }
            case 108:
            {
                if (sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6))
                {
                    break;
                }
                int nLocal15 = pLocal1->n04;
                if (nLocal15 == 108)
                {
                    pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
                    curSpec->n30 = 3;
                }
                else
                {
                    curSpec->n30 = 2;
                }
                break;
            }
            case 76:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 4;
                break;
            case 113:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 9;
                break;
            case 122:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 11;
                break;
            case 116:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 13;
                break;
            case 106:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 12;
                break;
            case 119:
                sub_0000000143755DF0(4, (Object_143755DF0*)curSpec, pArg1, &nLocal6);
                curSpec->n30 = 2;
                break;
            case 37:
            {
                curSpec->n18 = ((long long)((char*)pLocal1 - (char*)curSpec->p10) >> 2) + 1;
                if (curSpec->n18 == 2)
                {
                    curSpec->n28 = nLocal7;
                    curSpec->p10 = (Object_1437613F0_4*)(&curSpec->p10->n04);
                    nLocal5 = 1;
                    break;
                }
            }
            default:
            {
                nLocal6 = 1;
            }
            }
            if (nLocal6)
            {
                sub_000000014376C3A0((Object_14376C3A0*)curSpec);
                curSpec->n28 = nLocal7;
                nLocal5 = 1;
                nLocal6 = 0;
            }
            if (nLocal5)
            {
                sub_0000000143756050((Object_143756050*)curSpec);
                if (!nArg3)
                {
                    void* pLocal16;
                    if (curSpec->n20 == -2)
                    {
                        pLocal16 = 0;
                        switch (7)
                        {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        {
                                int nLocal17;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal17 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal17 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal17;
                            break;
                        }
                        case 5:
                        {
                                int nLocal18;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal18 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal18 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal18;
                            break;
                        }
                        case 6:
                        {
                                void* pLocal19;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal19 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal19 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal19;
                            break;
                        }
                        case 7:
                        {
                                int nLocal20;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal20 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal20 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal20;
                            break;
                        }
                        case 8:
                        {
                                void* pLocal21;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal21 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal21 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal21;
                            break;
                        }
                        case 9:
                        {
                                void* pLocal22;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal22 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal22 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal22;
                            break;
                        }
                        case 10:
                        {
                                double fLocal23;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                fLocal23 = ((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                fLocal23 = *(double*)((char*)pArg2 + -8);
                            }
                            *(double*)&pLocal16 = fLocal23;
                            break;
                        }
                        case 12:
                        {
                                void* pLocal24;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal24 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal24 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal24;
                            break;
                        }
                        case 11:
                        {
                                void* pLocal25;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal25 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal25 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal25;
                            break;
                        }
                        case 13:
                        {
                                void* pLocal26;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal26 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal26 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal26;
                            break;
                        }
                        case 14:
                        {
                                void* pLocal27;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal27 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal27 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal27;
                            break;
                        }
                        case 15:
                        {
                                void* pLocal28;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal28 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal28 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal28;
                        }
                        }
                        curSpec->n20 = *(int*)((char*)&pLocal16 + 0);
                    }
                    if (curSpec->n24 == -2)
                    {
                        pLocal16 = 0;
                        switch (7)
                        {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        {
                                int nLocal29;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal29 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal29 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal29;
                            break;
                        }
                        case 5:
                        {
                                int nLocal30;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal30 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal30 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal30;
                            break;
                        }
                        case 6:
                        {
                                void* pLocal31;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal31 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal31 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal31;
                            break;
                        }
                        case 7:
                        {
                                int nLocal32;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal32 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                nLocal32 = *(int*)((char*)pArg2 + -8);
                            }
                            pLocal16 = (void*)(long long)nLocal32;
                            break;
                        }
                        case 8:
                        {
                                void* pLocal33;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal33 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal33 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal33;
                            break;
                        }
                        case 9:
                        {
                                void* pLocal34;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal34 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal34 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal34;
                            break;
                        }
                        case 10:
                        {
                                double fLocal35;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                fLocal35 = ((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                fLocal35 = *(double*)((char*)pArg2 + -8);
                            }
                            *(double*)&pLocal16 = fLocal35;
                            break;
                        }
                        case 12:
                        {
                                void* pLocal36;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal36 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal36 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal36;
                            break;
                        }
                        case 11:
                        {
                                void* pLocal37;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal37 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal37 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal37;
                            break;
                        }
                        case 13:
                        {
                                void* pLocal38;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal38 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal38 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal38;
                            break;
                        }
                        case 14:
                        {
                                void* pLocal39;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal39 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal39 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal39;
                            break;
                        }
                        case 15:
                        {
                                void* pLocal40;
                            if (false)
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal40 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                                pLocal40 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            pLocal16 = pLocal40;
                        }
                        }
                        curSpec->n24 = *(int*)((char*)&pLocal16 + 0);
                    }
                    pLocal16 = 0;
                    switch (curSpec->n2C)
                    {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    {
                            int nLocal41;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal41 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal41 = *(int*)((char*)pArg2 + -8);
                        }
                        pLocal16 = (void*)(long long)nLocal41;
                        break;
                    }
                    case 5:
                    {
                            int nLocal42;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal42 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal42 = *(int*)((char*)pArg2 + -8);
                        }
                        pLocal16 = (void*)(long long)nLocal42;
                        break;
                    }
                    case 6:
                    {
                            void* pLocal43;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal43 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal43 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal43;
                        break;
                    }
                    case 7:
                    {
                            int nLocal44;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal44 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            nLocal44 = *(int*)((char*)pArg2 + -8);
                        }
                        pLocal16 = (void*)(long long)nLocal44;
                        break;
                    }
                    case 8:
                    {
                            void* pLocal45;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal45 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal45 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal45;
                        break;
                    }
                    case 9:
                    {
                            void* pLocal46;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal46 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal46 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal46;
                        break;
                    }
                    case 10:
                    {
                            double fLocal47;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            fLocal47 = ((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            fLocal47 = *(double*)((char*)pArg2 + -8);
                        }
                        *(double*)&pLocal16 = fLocal47;
                        break;
                    }
                    case 12:
                    {
                            void* pLocal48;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal48 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal48 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal48;
                        break;
                    }
                    case 11:
                    {
                            void* pLocal49;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal49 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal49 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal49;
                        break;
                    }
                    case 13:
                    {
                            void* pLocal50;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal50 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal50 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal50;
                        break;
                    }
                    case 14:
                    {
                            void* pLocal51;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal51 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal51 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal51;
                        break;
                    }
                    case 15:
                    {
                            void* pLocal52;
                        if (false)
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal52 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                            pLocal52 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        pLocal16 = pLocal52;
                    }
                    }
                    sub_00000001437536A0((Object_1437536A0*)curSpec, pLocal16, pArg4);
                }
                else
                {
                    curSpec->n18 = ((long long)((char*)pLocal1 - (char*)curSpec->p10) >> 2) + 1;
                    sub_000000014376A010((Object_14376A010*)(&tLocal2), (Object_14376A010_1*)curSpec);
                    curSpec = 0;
                }
                nLocal4 = 0;
                nLocal5 = 0;
            }
        }
        else
        {
            if (nLocal7 == 37)
            {
                nLocal4 = 1;
                if (!curSpec)
                {
                    curSpec = (Object_1437613F0_3*)sub_000000014376A830(&tLocal2);
#line 1888 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
                    D2_ASSERT_TEXT(curSpec, "curSpec");
                    if (!curSpec)
                    {
                        return;
                    }
                }
                if (curSpec)
                {
                    sub_000000014376C3A0((Object_14376C3A0*)curSpec);
                    curSpec->p10 = (Object_1437613F0_4*)pLocal1;
                }
            }
            else
            {
                if (!nArg3)
                {
                    ((Interface_1437613F0*)pArg4)->vf1(nLocal7, 1);
                }
            }
        }
        pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04);
    }
    if (!nArg3)
    {
        return;
    }
    if (sub_000000014376C8A0(&tLocal2))
    {
#line 1920 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
        D2_ASSERT_TEXT(!"format - ordered arg list must contain all values from 1 to the highest specified\n", "!\"format - ordered arg list must contain all values from 1 to the highest specified\\n\"");
        return;
    }
    int nLocal53 = 0;
    Object_1437613F0_7* pLocal54 = (Object_1437613F0_7*)sub_000000014376C180(&tLocal2);
    Object_1437613F0_8 tLocal69;
    for (; pLocal54; pLocal54 = (Object_1437613F0_7*)pLocal54->p00)
    {
        while (pLocal54->n35 >= nLocal53)
        {
            int nLocal55 = pLocal54->n35 == nLocal53 ? pLocal54->n2C : 7;
            void* pLocal56 = 0;
            switch (nLocal55)
            {
            case 1:
            case 2:
            case 3:
            case 4:
            {
                    int nLocal57;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal57 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal57 = *(int*)((char*)pArg2 + -8);
                }
                pLocal56 = (void*)(long long)nLocal57;
                break;
            }
            case 5:
            {
                    int nLocal58;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal58 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal58 = *(int*)((char*)pArg2 + -8);
                }
                pLocal56 = (void*)(long long)nLocal58;
                break;
            }
            case 6:
            {
                    void* pLocal59;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal59 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal59 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal59;
                break;
            }
            case 7:
            {
                    int nLocal60;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal60 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    nLocal60 = *(int*)((char*)pArg2 + -8);
                }
                pLocal56 = (void*)(long long)nLocal60;
                break;
            }
            case 8:
            {
                    void* pLocal61;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal61 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal61 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal61;
                break;
            }
            case 9:
            {
                    void* pLocal62;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal62 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal62 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal62;
                break;
            }
            case 10:
            {
                    double fLocal63;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    fLocal63 = ((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    fLocal63 = *(double*)((char*)pArg2 + -8);
                }
                *(double*)&pLocal56 = fLocal63;
                break;
            }
            case 12:
            {
                    void* pLocal64;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal64 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal64 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal64;
                break;
            }
            case 11:
            {
                    void* pLocal65;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal65 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal65 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal65;
                break;
            }
            case 13:
            {
                    void* pLocal66;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal66 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal66 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal66;
                break;
            }
            case 14:
            {
                    void* pLocal67;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal67 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal67 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal67;
                break;
            }
            case 15:
            {
                    void* pLocal68;
                if (false)
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal68 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                    pLocal68 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                pLocal56 = pLocal68;
            }
            }
            *(long long*)&tLocal69.a00[nLocal53] = (long long)pLocal56;
            ++nLocal53;
        }
    }
    while ((unsigned int)sub_000000014376C100(&tLocal2) > (unsigned int)nLocal53)
    {
        void* pLocal70 = 0;
        switch (7)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        {
                int nLocal71;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal71 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal71 = *(int*)((char*)pArg2 + -8);
            }
            pLocal70 = (void*)(long long)nLocal71;
            break;
        }
        case 5:
        {
                int nLocal72;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal72 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal72 = *(int*)((char*)pArg2 + -8);
            }
            pLocal70 = (void*)(long long)nLocal72;
            break;
        }
        case 6:
        {
                void* pLocal73;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal73 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal73 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal73;
            break;
        }
        case 7:
        {
                int nLocal74;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal74 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                nLocal74 = *(int*)((char*)pArg2 + -8);
            }
            pLocal70 = (void*)(long long)nLocal74;
            break;
        }
        case 8:
        {
                void* pLocal75;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal75 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal75 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal75;
            break;
        }
        case 9:
        {
                void* pLocal76;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal76 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal76 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal76;
            break;
        }
        case 10:
        {
                double fLocal77;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                fLocal77 = ((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                fLocal77 = *(double*)((char*)pArg2 + -8);
            }
            *(double*)&pLocal70 = fLocal77;
            break;
        }
        case 12:
        {
                void* pLocal78;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal78 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal78 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal78;
            break;
        }
        case 11:
        {
                void* pLocal79;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal79 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal79 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal79;
            break;
        }
        case 13:
        {
                void* pLocal80;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal80 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal80 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal80;
            break;
        }
        case 14:
        {
                void* pLocal81;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal81 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal81 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal81;
            break;
        }
        case 15:
        {
                void* pLocal82;
            if (false)
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal82 = *(void**)&((Object_1437613F0_6*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_1437613F0_5*)(&pArg2->n08);
                pLocal82 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            pLocal70 = pLocal82;
        }
        }
        *(long long*)&tLocal69.a00[nLocal53] = (long long)pLocal70;
        ++nLocal53;
    }
    pLocal54 = (Object_1437613F0_7*)sub_000000014376C200(&tLocal2);
    pLocal1 = (Object_1437613F0_2*)pArg1;
    while (pLocal1->n00)
    {
        if (pLocal54)
        {
            unsigned long long nLocal83 = (long long)((char*)pLocal54->p10 - (char*)pLocal1) >> 2;
            void* pLocal84;
            while ((pLocal84 = (void*)nLocal83, --nLocal83, pLocal84))
            {
                void* pLocal86;
                int nLocal85;
                ((Interface_1437613F0*)pArg4)->vf1(nLocal85, (nLocal85 = pLocal1->n00, pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04), pLocal86 = pLocal1, 1));
            }
            if (pLocal54->n35 != -1)
            {
                if (pLocal54->n34 & 64)
                {
                    pLocal54->n20 = tLocal69.a00[pLocal54->n20].n00;
                }
                if (pLocal54->n34 & 128)
                {
                    pLocal54->n24 = tLocal69.a00[pLocal54->n24].n00;
                }
                sub_00000001437536A0((Object_1437536A0*)pLocal54, (void*)(*(long long*)&tLocal69.a00[(unsigned int)pLocal54->n35]), pArg4);
            }
            pLocal1 = (Object_1437613F0_2*)((int*)pLocal1 + (pLocal54->n18));
            pLocal54 = (Object_1437613F0_7*)pLocal54->p08;
        }
        else
        {
            int nLocal87;
            void* pLocal88;
            ((Interface_1437613F0*)pArg4)->vf1(nLocal87, (nLocal87 = pLocal1->n00, pLocal1 = (Object_1437613F0_2*)(&pLocal1->n04), pLocal88 = pLocal1, 1));
        }
    }
}
