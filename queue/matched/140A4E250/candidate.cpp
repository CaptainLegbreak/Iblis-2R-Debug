// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A5FE00;
struct UNIT;
struct Object_140A4E250_1;
struct Object_140A4E250_2;
struct Object_140A4E250_3;
struct Object_140A4E250_4;
struct Object_140A4E250_5;
struct Object_140A4E250_6;
struct Object_140A4E250_7;
struct Object_140A4E250_8;
struct D2ItemsTxt
{
    char _unk0x00[0xD4];
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    char _unk0xE0[0x8];
    int nE8;                            // 0xE8
};
struct Object_140A4E250_1
{
    void* _unk0x00[5];
};
struct Object_140A4E250_2
{
    void* _unk0x00[4];
};
struct Object_140A4E250_3
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_140A4E250_4
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140A4E250_5
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    int n88;                            // 0x88
};
struct Object_140A4E250_6
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_140A4E250_7
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_140A4E250_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int a10[3];
    int a1C[3];
    int a28[3];
    int a34[3];
    int a40[1];
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
void* sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
// iblis: differs the caller takes 8 bytes
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned short sub_0000000140A3F980(UNIT*);   // 0x0000000140A3F980
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int sub_0000000140A41910(UNIT*);   // 0x0000000140A41910
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
unsigned char sub_0000000140A44360(UNIT*);   // 0x0000000140A44360
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45D40(UNIT*);   // 0x0000000140A45D40
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40
void sub_0000000140A4CBA0(void*, void*, void*, void*, int);   // 0x0000000140A4CBA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A4CEE0(void*, int);   // 0x0000000140A4CEE0
void sub_0000000140A4D110(void*, void*, void*, void*, int);   // 0x0000000140A4D110
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A4DCE0(UNIT*, int*, int*, int*);   // 0x0000000140A4DCE0
int sub_0000000140A4DE60(UNIT*, int);   // 0x0000000140A4DE60
void sub_0000000140A5F750(void*, void*);   // 0x0000000140A5F750
void* sub_0000000140A5FB10(void*, void*, void*, void*, void*);   // 0x0000000140A5FB10
int sub_0000000140A5FE00(Object_140A5FE00*);   // 0x0000000140A5FE00
// iblis: differs the result is used here
void* sub_0000000140A8D180(unsigned char, int);   // 0x0000000140A8D180

// 0x0000000140A4E250
int sub_0000000140A4E250(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
#line 3297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hUnit && hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0x7FFFFFFF;
    }
    int nLocal6 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    if (nArg6 == 3 && !sub_0000000140A45D40((UNIT*)pArg2))
    {
        return 0;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x20000, 0xCF6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 1;
    }
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xCF9);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal8, nLocal7);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 70, 0);
    if (nLocal9 <= 0)
    {
        nLocal9 = 1;
    }
    int nLocal10 = StatsGetCurrentStat((UNIT*)pArg1, 87, 0);
    nLocal10 = nLocal10 < 99 ? nLocal10 : 99;
    if (nArg6 == 2)
    {
        if (sub_0000000140A4A770((UNIT*)pArg2) >= 1)
        {
            int nLocal1 = sub_0000000140A4DE60((UNIT*)pArg2, nLocal6);
            if (nLocal10)
            {
                nLocal1 -= (int)(long long)sub_000000014040F460(nLocal1, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xD09);
            }
            return nLocal1;
        }
        else
        {
            int nLocal11 = sub_0000000140A41910((UNIT*)pArg2);
            unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
            int nLocal13 = sub_000000014095E120(nLocal12, nLocal11);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal14, nLocal13);
            return pLocal2->nDC;
        }
    }
    unsigned char nLocal15 = 0;
    int nLocal16 = 0;
    if (nArg6 == 1)
    {
        void* pLocal17 = sub_0000000140913120((UNIT*)pArg2, &nLocal16);
        if (pLocal17 && pLocal17 == pArg1)
        {
            sub_0000000140916380(pArg1, pArg2);
            nLocal15 = 1;
        }
    }
    Object_140A4E250_2 tLocal19;
    Object_140A4E250_1 tLocal18;
    sub_0000000140A5F750(&tLocal18, sub_0000000140A5FB10(&tLocal19, &nLocal15, &pArg1, &pArg2, &nLocal16));
    int nLocal20 = 0;
    int nLocal21 = 0;
    int nLocal22 = 0;
    int nLocal23 = 0;
    int nLocal24 = 0;
    int nLocal25 = 1;
    if (sub_0000000140A40370((UNIT*)pArg2) & 0x10000)
    {
        nLocal20 = pLocal2->nE8 * sub_0000000140A44360((UNIT*)pArg2);
        nLocal21 = nLocal20;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg2, 40))
        {
            int nLocal26 = (short)sub_0000000140A40920((UNIT*)pArg2);
            unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_3* pLocal28 = (Object_140A4E250_3*)sub_00000001403A85A0(nLocal27, nLocal26);
            nLocal20 = pLocal2->nE8 + (pLocal28 ? (short)pLocal28->aFC[nArg3] << 3 : 0);
            nLocal21 = nLocal20;
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg2, 18))
            {
                int nLocal29 = sub_0000000140A3FCB0((UNIT*)pArg2, 0);
                unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A4E250_4* ptBookMods = (Object_140A4E250_4*)sub_000000014095EE40(nLocal30, nLocal29);
#line 3395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
                D2_ASSERT_TEXT(ptBookMods, "ptBookMods");
                nLocal20 = ptBookMods->n14 * nLocal9 + pLocal2->nE8;
                nLocal21 = nLocal20;
            }
            else
            {
                if (sub_0000000140A45FC0(pArg2))
                {
                    nLocal20 = pLocal2->nE8 * nLocal9 / 1024;
                    nLocal21 = nLocal20;
                    nLocal22 = pLocal2->nE8 * ITEMSGetMaxStack((UNIT*)pArg2) / 1024;
                }
                else
                {
                    if (sub_0000000140A45060((UNIT*)pArg2))
                    {
                        nLocal20 = pLocal2->nE8;
                        nLocal21 = nLocal20;
                        nLocal22 = nLocal20;
                        nLocal25 = ITEMSGetMaxStack((UNIT*)pArg2) > 1 ? ITEMSGetMaxStack((UNIT*)pArg2) : 1;
                    }
                    else
                    {
                        nLocal20 = pLocal2->nE8;
                        nLocal21 = nLocal20;
                        nLocal22 = nLocal20;
                    }
                }
            }
        }
    }
    if (ITEMSIsA((UNIT*)pArg2, 50))
    {
        int nLocal32 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0);
        unsigned int nLocal33 = pLocal2->nD8 - pLocal2->nD4 + 1;
        if (nLocal33 > 0 && pLocal2->nD8)
        {
            nLocal20 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
            nLocal21 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
            nLocal22 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
        }
    }
    int nLocal34 = ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0xD6B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
    int nLocal35 = sub_0000000140A48C70(pArg2);
    int nLocal36 = sub_0000000140A3F7E0((UNIT*)pArg2);
    if (!nLocal35)
    {
        sub_0000000140A4CBA0(pArg2, &nLocal20, &nLocal21, &nLocal22, nLocal25);
    }
    if (nLocal34)
    {
        int nLocal37 = 0;
        int nLocal38 = 0;
        int nLocal39 = 0;
        int nLocal40 = sub_0000000140A3F980((UNIT*)pArg2);
        unsigned char nLocal41 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_140A4E250_5* pLocal42 = (Object_140A4E250_5*)sub_000000014095E190(nLocal41, nLocal40);
        if (pLocal42)
        {
            if (nLocal20 > 0xFFFF && pLocal42->n84)
            {
                nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
            }
            else
            {
                nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
            }
        }
        switch (nLocal36)
        {
        case 4:
        {
L_A4EC2F:;
            int nLocal43 = sub_0000000140A3FB10((UNIT*)pArg2, 0);
            unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal42 = (Object_140A4E250_5*)sub_000000014095E190(nLocal44, nLocal43);
            if (pLocal42)
            {
                if (nLocal20 > 0xFFFF && pLocal42->n84)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                }
            }
            int nLocal45 = sub_0000000140A3FCB0((UNIT*)pArg2, 0);
            unsigned char nLocal46 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal42 = (Object_140A4E250_5*)sub_000000014095E190(nLocal46, nLocal45);
            if (pLocal42)
            {
                if (nLocal20 > 0xFFFF && pLocal42->n84)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                }
            }
            sub_0000000140A4D110(pArg2, &nLocal20, &nLocal21, &nLocal22, nLocal25);
            break;
        }
        case 6:
        case 8:
        {
            int nLocal47 = 0;
            for (; nLocal47 < 3; ++nLocal47)
            {
                int nLocal48 = sub_0000000140A3FB10((UNIT*)pArg2, nLocal47);
                unsigned char nLocal49 = UnitGetGameVersion((UNIT const*)pArg2);
                pLocal42 = (Object_140A4E250_5*)sub_000000014095E190(nLocal49, nLocal48);
                if (pLocal42)
                {
                    if (nLocal20 > 0xFFFF && pLocal42->n84)
                    {
                        nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                    }
                    else
                    {
                        nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                    }
                }
                int nLocal50 = sub_0000000140A3FCB0((UNIT*)pArg2, nLocal47);
                unsigned char nLocal51 = UnitGetGameVersion((UNIT const*)pArg2);
                pLocal42 = (Object_140A4E250_5*)sub_000000014095E190(nLocal51, nLocal50);
                if (pLocal42)
                {
                    if (nLocal20 > 0xFFFF && pLocal42->n84)
                    {
                        nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                    }
                    else
                    {
                        nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                    }
                }
            }
            sub_0000000140A4D110(pArg2, &nLocal20, &nLocal21, &nLocal22, nLocal25);
            break;
        }
        case 7:
        {
            if (sub_0000000140A40920((UNIT*)pArg2) < 0)
            {
                goto L_A4EC2F;
            }
            int nLocal52 = sub_0000000140A40920((UNIT*)pArg2);
            unsigned char nLocal53 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_6* pLocal54 = (Object_140A4E250_6*)sub_000000014040F100(nLocal53, nLocal52);
            if (pLocal54)
            {
                if (nLocal20 > 0xFFFF && pLocal54->n80)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal54->n80 + pLocal54->n84;
                    nLocal38 += nLocal21 / 1024 * pLocal54->n80 + pLocal54->n84;
                    nLocal39 += nLocal22 / 1024 * pLocal54->n80 + pLocal54->n84;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal54->n80 / 1024 + pLocal54->n84;
                    nLocal38 += nLocal21 * pLocal54->n80 / 1024 + pLocal54->n84;
                    nLocal39 += nLocal22 * pLocal54->n80 / 1024 + pLocal54->n84;
                }
            }
            else
            {
                goto L_A4EC2F;
            }
            break;
        }
        case 5:
        {
            int nLocal55 = sub_0000000140A40920((UNIT*)pArg2);
            unsigned char nLocal56 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_7* pLocal57 = (Object_140A4E250_7*)sub_000000014040F000(nLocal56, nLocal55);
            if (pLocal57)
            {
                if (nLocal20 > 0xFFFF && pLocal57->n3C)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal57->n3C + pLocal57->n40;
                    nLocal38 += nLocal21 / 1024 * pLocal57->n3C + pLocal57->n40;
                    nLocal39 += nLocal22 / 1024 * pLocal57->n3C + pLocal57->n40;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal57->n3C / 1024 + pLocal57->n40;
                    nLocal38 += nLocal21 * pLocal57->n3C / 1024 + pLocal57->n40;
                    nLocal39 += nLocal22 * pLocal57->n3C / 1024 + pLocal57->n40;
                }
            }
            break;
        }
        case 1:
        {
            nLocal37 = -nLocal20 / 2;
            nLocal38 = -nLocal21 / 2;
            nLocal39 = -nLocal22 / 2;
            break;
        }
        case 3:
        case 9:
            sub_0000000140A4D110(pArg2, &nLocal20, &nLocal21, &nLocal22, nLocal25);
        }
        nLocal20 += nLocal37 / nLocal25;
        nLocal21 += nLocal38 / nLocal25;
        nLocal22 += nLocal39 / nLocal25;
        if (nLocal35)
        {
            sub_0000000140A4CBA0(pArg2, &nLocal20, &nLocal21, &nLocal22, nLocal25);
        }
    }
    sub_0000000140A4DCE0((UNIT*)pArg2, &nLocal20, &nLocal21, &nLocal22);
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x400000, 0xE2A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        nLocal21 = nLocal21 / 4;
    }
    if (sub_0000000140A41570((UNIT*)pArg2))
    {
        nLocal21 = nLocal21 / 4;
    }
    int nLocal58 = 0;
    switch (nArg6)
    {
    case 1:
    {
        if (sub_0000000140A4AF40(pArg2) && sub_0000000140A47440((UNIT*)pArg2))
        {
            int nLocal59 = StatsGetCurrentMaxDurability((UNIT*)pArg2);
            int nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, 72, 0);
            if (nLocal59 && nLocal60 <= 0)
            {
                nLocal21 = 0;
            }
        }
        break;
    }
    case 3:
    {
        if (!sub_0000000140A45FC0(pArg2) && !sub_0000000140A42290((UNIT*)pArg2) && sub_0000000140A47440((UNIT*)pArg2))
        {
            int nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, 72, 0);
            int nLocal62 = StatsGetCurrentMaxDurability((UNIT*)pArg2);
            if (!nLocal62 || nLocal61 >= nLocal62)
            {
                nLocal22 = 0;
            }
            else
            {
                if (StatsGetCurrentStat((UNIT*)pArg2, 252, 0))
                {
                    if (nLocal61 >= nLocal62 - 1)
                    {
                        nLocal22 = 0;
                    }
                    else
                    {
                        nLocal22 = nLocal22 * (nLocal62 - 1) / nLocal62;
                    }
                }
                else
                {
                    nLocal22 = nLocal22 * (nLocal62 - nLocal61) / nLocal62;
                }
            }
            nLocal22 += nLocal58;
        }
    }
    }
    Object_140A4E250_8* ptNpcStats = (Object_140A4E250_8*)sub_0000000140A8D180(UnitGetGameVersion((UNIT const*)pArg2), nArg5);
#line 3682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptNpcStats, "ptNpcStats");
    if (nLocal20 > 0xFFFF && ptNpcStats->n04)
    {
        nLocal20 = nLocal20 / 1024 * ptNpcStats->n04;
    }
    else
    {
        nLocal20 = nLocal20 * ptNpcStats->n04 / 1024;
    }
    if (nLocal21 > 0xFFFF && ptNpcStats->n04)
    {
        nLocal21 = nLocal21 / 1024 * ptNpcStats->n08;
    }
    else
    {
        nLocal21 = nLocal21 * ptNpcStats->n08 / 1024;
    }
    if (nLocal22 > 0xFFFF && ptNpcStats->n0C)
    {
        nLocal22 = nLocal22 / 1024 * ptNpcStats->n0C;
    }
    else
    {
        nLocal22 = nLocal22 * ptNpcStats->n0C / 1024;
    }
    int nLocal64 = 0;
    for (; nLocal64 < 3; ++nLocal64)
    {
        if (ptNpcStats->a10[nLocal64] && (sub_00000001409A5180((void**)pArg4, ptNpcStats->a10[nLocal64], 0) == 1 || sub_00000001409A5180((void**)pArg4, ptNpcStats->a10[nLocal64], 1) == 1))
        {
            if (nLocal20 > 0xFFFF && ptNpcStats->a1C[nLocal64])
            {
                nLocal20 = nLocal20 / 1024 * ptNpcStats->a1C[nLocal64];
            }
            else
            {
                nLocal20 = nLocal20 * ptNpcStats->a1C[nLocal64] / 1024;
            }
            if (nLocal21 > 0xFFFF && ptNpcStats->a28[nLocal64])
            {
                nLocal21 = nLocal21 / 1024 * ptNpcStats->a28[nLocal64];
            }
            else
            {
                nLocal21 = nLocal21 * ptNpcStats->a28[nLocal64] / 1024;
            }
            if (nLocal22 > 0xFFFF && ptNpcStats->a34[nLocal64])
            {
                nLocal22 = nLocal22 / 1024 * ptNpcStats->a34[nLocal64];
            }
            else
            {
                nLocal22 = nLocal22 * ptNpcStats->a34[nLocal64] / 1024;
            }
        }
    }
    if (!ITEMSIsA((UNIT*)pArg2, 18) && !sub_0000000140A45FC0(pArg2))
    {
        nLocal20 *= nLocal9;
        if (sub_0000000140A45060((UNIT*)pArg2) && sub_0000000140A45D40((UNIT*)pArg2))
        {
            int nLocal65 = ITEMSGetMaxStack((UNIT*)pArg2);
            if (nLocal9 > nLocal65)
            {
                nLocal9 = nLocal65;
            }
            if (nLocal9 < nLocal65 && !StatsGetCurrentStat((UNIT*)pArg2, 253, 0))
            {
                nLocal22 *= nLocal65 - nLocal9;
            }
            else
            {
                nLocal22 = 0;
            }
            nLocal21 = nLocal21 * nLocal65 - nLocal22;
        }
        else
        {
            nLocal21 *= nLocal9;
        }
    }
    if (nArg6 == 3 && !sub_0000000140A4AF40(pArg2))
    {
        nLocal58 = sub_0000000140A4CEE0(pArg2, 0x2710);
        nLocal22 += nLocal58;
    }
    if (nLocal21 > ptNpcStats->a40[nArg3])
    {
        nLocal21 = ptNpcStats->a40[nArg3];
    }
    switch (nArg6)
    {
    case 1:
    {
        int nLocal3 = nLocal21 < 1 ? 1 : nLocal21;
        sub_0000000140A5FE00((Object_140A5FE00*)(&tLocal18));
        return nLocal3;
    }
    case 3:
    {
        if (nLocal10)
        {
            int nLocal66 = (int)(long long)sub_000000014040F460(nLocal22, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xEB0);
            int nLocal67 = nLocal22;
            nLocal22 = nLocal67 - nLocal66;
        }
        int nLocal4 = nLocal22 < 1 ? 1 : nLocal22;
        sub_0000000140A5FE00((Object_140A5FE00*)(&tLocal18));
        return nLocal4;
    }
    case 0:
    default:
    {
        if (nLocal10)
        {
            int nLocal68 = (int)(long long)sub_000000014040F460(nLocal20, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xEB9);
            int nLocal69 = nLocal20;
            nLocal20 = nLocal69 - nLocal68;
        }
        int nLocal5 = nLocal20 < 1 ? 1 : nLocal20;
        sub_0000000140A5FE00((Object_140A5FE00*)(&tLocal18));
        return nLocal5;
        return sub_0000000140A5FE00((Object_140A5FE00*)(&tLocal18));
    }
    }
}
