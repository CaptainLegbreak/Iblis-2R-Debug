// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct D2DataTablesStrc;
struct D2GameStrc;
struct D2ItemsTxt;
struct D2SkillsTxt;
struct D2StatListStrc;
struct Object_1409156D0_2;
struct Object_140A40AB0;
struct Object_140BD61D0;
struct UNIT;
struct Object_140BD6700;
struct Object_140BD6700_1;
struct Object_140BD6700_2;
struct Object_140BD6700_3;
struct Object_140BD6700_4;
struct Object_140BD6700_5;
struct Object_140BD6700_6;
struct Object_140BD6700_7;
struct Object_140BD6700_8;
struct Object_140BD6700_9;
struct Object_140BD6700_10;
struct Object_140BD6700_11;
struct Object_140BD6700
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xFB];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x21];
    unsigned short n128;                // 0x128
    char _unk0x12A[0x46];
    int n170;                           // 0x170
};
struct Object_140BD6700_1
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140BD6700_2
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_140BD6700_3
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140BD6700_4
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140BD6700_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BD6700_5
{
    Object_140BD6700_5() = default; Object_140BD6700_5(int);
    Object_140BD6700_6 a00[128];
};
struct Object_140BD6700_7
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_140BD6700_8
{
    char _unk0x00[0x20A];
    short n20A;                         // 0x20A
};
struct Object_140BD6700_9
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_140BD6700_10
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD6700_11
{
    unsigned char n00;                  // 0x00
};
struct Interface_140BD6700
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern int g_00000001499C3694;   // 0x00000001499C3694
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int StatsGetStatsInList(void*, Object_1409156D0_2*, int);   // 0x00000001409156D0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
bool sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
// iblis: differs the caller takes one byte
void* sub_0000000140BCBB20(void*, void*, void*, int);   // 0x0000000140BCBB20
// iblis: differs the caller takes 8 bytes
void* sub_0000000140BCFCE0(void*);   // 0x0000000140BCFCE0
int sub_0000000140BD61D0(unsigned char, int, Object_140BD61D0*, int);   // 0x0000000140BD61D0
int sub_0000000140BD6380_IsDuplicateItem(D2GameStrc*, UNIT*, unsigned char const*, UNIT*);   // 0x0000000140BD6380
void* sub_0000000140BE0700(void*);   // 0x0000000140BE0700
int sub_0000000140C0C770(UNIT*, unsigned char*);   // 0x0000000140C0C770
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
void sub_0000000141969520(int, void*, void*);   // 0x0000000141969520
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140BD6700
int sub_0000000140BD6700(Object_140BD6700* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned char aLocal4[4096];
    aLocal4[0] = 0;
    if (!g_00000001499C3694)
    {
        return 0;
    }
    unsigned long long nLocal6;
    if (nArg4 >= 93)
    {
        if (sub_0000000140C0C770((UNIT*)pArg3, 0))
        {
            struct { void* p[3]; } aLocal5;
            if (!sub_0000000140A40AB0((UNIT*)pArg3, (Object_140A40AB0*)&aLocal5))
            {
                nLocal6 = SStrLen((char const*)aLocal4);
                if (!nLocal6)
                {
                    sub_0000000140BE0700(aLocal4);
                }
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
                D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
                SStrPrintf((char*)(&aLocal4[nLocal6]), 0x1000 - nLocal6, "Item has no unique id!\n");
                nLocal1 = 1;
                nLocal3 = 0xFA4;
            }
            int nLocal7 = 0;
            if (nArg4 <= 96 && !memcmp(&((unsigned char*)&aLocal5)[8], &nLocal7, 4))
            {
                nLocal1 = 1;
                nLocal3 = 0xFAA;
            }
            if (sub_0000000140BD6380_IsDuplicateItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char const*)&aLocal5, (UNIT*)pArg3))
            {
                nLocal1 = 1;
                nLocal3 = 0xFB0;
            }
        }
        void* pLocal8 = sub_0000000140912DF0((UNIT*)pArg3, 0, 64);
        int nLocal9 = sub_0000000140A40920((UNIT*)pArg3);
        if (ITEMSIsA((UNIT*)pArg3, 10) && nLocal9 == 122 && !STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0))
        {
            nLocal1 = 1;
            nLocal3 = 0xFBD;
        }
        if (ITEMSIsA((UNIT*)pArg3, 19) && nLocal9 == 242 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) > 0)
        {
            nLocal1 = 1;
            nLocal3 = 0xFC3;
        }
        if (ITEMSIsA((UNIT*)pArg3, 10) && nLocal9 == 122 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 105, 0) > 0 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) != 1)
        {
            nLocal1 = 1;
            nLocal3 = 0xFC9;
        }
        if (ITEMSIsA((UNIT*)pArg3, 37) && nLocal9 == 205 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) > 0)
        {
            nLocal1 = 1;
            nLocal3 = 0xFCF;
        }
    }
    else
    {
        if (pArg1->n128 < 100)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xFDA);
            unsigned char nLocal11 = pArg1->n106;
            Object_140BD6700_1* pLocal12 = (Object_140BD6700_1*)DataTables_GetItemsTxt(nLocal11, nLocal10);
            if (!pLocal12)
            {
                nLocal1 = 1;
                nLocal3 = 0xFDD;
            }
            else
            {
                if (pLocal12->nFE >= 100)
                {
                    nLocal1 = 1;
                    nLocal3 = 0xFE1;
                }
            }
            if (sub_0000000140A3F7E0((UNIT*)pArg3) == 7)
            {
                int nLocal13 = sub_0000000140A40920((UNIT*)pArg3);
                if (nLocal13 > 0)
                {
                    Object_140BD6700_2* pLocal14 = (Object_140BD6700_2*)sub_000000014040F100(pArg1->n106, nLocal13);
                    if (pLocal14 && pLocal14->n24 >= 100)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0xFEC;
                    }
                }
            }
        }
        int nLocal15 = sub_0000000140A3F7E0((UNIT*)pArg3);
        int nLocal16 = sub_0000000140A40920((UNIT*)pArg3);
        Object_140BD6700_3* pLocal17 = 0;
        Object_140BD6700_4* pLocal18 = 0;
        switch (nLocal15)
        {
        case 7:
        {
            pLocal17 = (Object_140BD6700_3*)sub_000000014040F100(pArg1->n106, nLocal16);
            if (!pLocal17)
            {
                nLocal1 = 1;
                nLocal3 = 0xFFE;
            }
            break;
        }
        case 5:
        {
            pLocal18 = (Object_140BD6700_4*)sub_000000014040F000(pArg1->n106, nLocal16);
            if (!pLocal18)
            {
                nLocal1 = 1;
                nLocal3 = 0x1007;
            }
        }
        }
        int nLocal19 = sub_0000000140A47920((UNIT*)pArg3);
        if (nLocal19 < 0)
        {
            nLocal1 = 1;
            nLocal3 = 0x1011;
        }
        else
        {
            if (nLocal19 > 1)
            {
                if (nLocal15 == 7 && pLocal17)
                {
                    if (nLocal19 > sub_0000000140BD61D0(pArg1->n106, 194, (Object_140BD61D0*)(&pLocal17->n98), 12) + 1)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1019;
                    }
                }
                else
                {
                    if (nLocal15 == 5 && pLocal18 && nLocal19 > sub_0000000140BD61D0(pArg1->n106, 194, (Object_140BD61D0*)(&pLocal18->n98), 9) + 1)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1020;
                    }
                }
            }
        }
        void* pLocal20 = sub_0000000140912DF0((UNIT*)pArg3, 0, 64);
        if (!nLocal1 && pLocal20)
        {
            int nLocal21 = sub_0000000140A41D30((UNIT*)pArg3);
            int nLocal22 = ITEMSIsA((UNIT*)pArg3, 10);
            int nLocal23 = ITEMSIsA((UNIT*)pArg3, 12);
            int nLocal24 = nLocal22 || nLocal23;
            int nLocal25 = ITEMSIsA((UNIT*)pArg3, 13);
            int nLocal26 = ITEMSIsA((UNIT*)pArg3, 45);
            int nLocal27 = ITEMSIsA((UNIT*)pArg3, 50);
            int nLocal28 = ITEMSIsA((UNIT*)pArg3, 51);
            int nLocal29 = ITEMSIsA((UNIT*)pArg3, 3);
            int nLocal30 = ITEMSIsA((UNIT*)pArg3, 37);
            int nLocal31 = ITEMSIsA((UNIT*)pArg3, 15);
            int nLocal32 = ITEMSIsA((UNIT*)pArg3, 16);
            int nLocal33 = ITEMSIsA((UNIT*)pArg3, 19);
            int nLocal34 = ITEMSIsA((UNIT*)pArg3, 58);
            int nLocal35 = nLocal15 <= 3;
            int nLocal36 = 0;
            int nLocal37 = 0;
            if (nLocal25)
            {
                nLocal36 = ITEMSIsA((UNIT*)pArg3, 83);
                nLocal37 = ITEMSIsA((UNIT*)pArg3, 84);
            }
            Object_140BD6700_5 tLocal39;
            int nLocal38 = StatsGetStatsInList(pLocal20, (Object_1409156D0_2*)(&tLocal39), 128);
            if (nLocal38 > 100)
            {
                nLocal1 = 1;
                nLocal3 = 0x1049;
            }
            int nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 39, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 43, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 41, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 45, 0);
            if (nLocal40 > 0)
            {
                if ((nLocal35 && sub_0000000140A41670((UNIT*)pArg3) != 3) || (nLocal34 && nLocal40 > 60) || (nLocal27 && nLocal40 > 300) || (!nLocal27 && nLocal40 > 300))
                {
                    nLocal1 = 1;
                    nLocal3 = 0x1056;
                }
                if (nLocal25 && (nLocal40 > 60 || (nLocal37 && nLocal40 > 32) || (nLocal36 && nLocal40 > 20)))
                {
                    nLocal1 = 1;
                    nLocal3 = 0x105C;
                }
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 36, 0);
            if (nLocal40 > 20)
            {
                if (nLocal28)
                {
                    if (nLocal40 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1067;
                    }
                }
                else
                {
                    if (nLocal29)
                    {
                        if (nLocal40 > 30)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x106E;
                        }
                    }
                    else
                    {
                        if (nLocal30)
                        {
                            if (nLocal40 > 25)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1075;
                            }
                        }
                        else
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x107A;
                        }
                    }
                }
            }
            else
            {
                if (nLocal40 > 0 && nLocal35)
                {
                    nLocal1 = 1;
                    nLocal3 = 0x107F;
                }
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 143, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 149, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 145, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 147, 0);
            if (nLocal40 > 0 && (nLocal35 || nLocal25 || nLocal34 || nLocal40 > 110))
            {
                nLocal1 = 1;
                nLocal3 = 0x108A;
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 142, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 148, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 144, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 146, 0);
            if (nLocal40 > 0 && (nLocal35 || nLocal25 || nLocal34 || nLocal40 > 30))
            {
                nLocal1 = 1;
                nLocal3 = 0x1096;
            }
            int nLocal41 = 0;
            for (; nLocal41 < nLocal38 && !nLocal1; ++nLocal41)
            {
                int nLocal42 = tLocal39.a00[nLocal41].n00 >> 16 & 0xFFFF;
                int nLocal43 = tLocal39.a00[nLocal41].n04;
                switch (nLocal42)
                {
                case 0:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 6) || (nLocal34 && nLocal43 > 9) || nLocal43 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10A4;
                    }
                    break;
                }
                case 2:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 6) || (nLocal34 && nLocal43 > 9) || nLocal43 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10AA;
                    }
                    break;
                }
                case 3:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || (nLocal27 && nLocal43 > 40) || (!nLocal27 && nLocal43 > 30))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10B0;
                    }
                    break;
                }
                case 17:
                case 18:
                {
                    if (!nLocal26 && !nLocal28 && nLocal43 > 40)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10B7;
                    }
                    if (nLocal28 && nLocal43 > 200)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10BB;
                    }
                    break;
                }
                case 68:
                {
                    nLocal1 = 1;
                    nLocal3 = 0x10BF;
                    break;
                }
                case 93:
                {
                    if (nLocal35 || nLocal25 || (nLocal34 && nLocal43 > 15) || (!nLocal26 && nLocal43 > 40) || nLocal43 > 80)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10C4;
                    }
                    if ((nLocal22 || nLocal23) && nLocal43 > 20)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10C8;
                    }
                    break;
                }
                case 96:
                {
                    if (nLocal35 || nLocal34 || (nLocal25 && nLocal43 > 7) || (nLocal27 && nLocal43 > 50) || (!nLocal27 && nLocal43 > 30))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10CE;
                    }
                    break;
                }
                case 99:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 15) || (nLocal34 && nLocal43 > 15) || nLocal43 > 60)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10D4;
                    }
                    break;
                }
                case 21:
                {
                    if ((nLocal35 || nLocal25 || nLocal34) && nLocal43 > 15)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10DA;
                    }
                    break;
                }
                case 22:
                {
                    if ((nLocal35 || nLocal25 || nLocal34) && nLocal43 > 20)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10E0;
                    }
                    break;
                }
                case 60:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 15)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10E6;
                    }
                    break;
                }
                case 62:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || (nLocal43 > 15 && nLocal21 != 0x2074736C))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10EC;
                    }
                    break;
                }
                case 38:
                case 40:
                case 42:
                case 44:
                case 46:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 25)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10F6;
                    }
                    break;
                }
                case 80:
                {
                    if (nLocal35 || nLocal43 > 100)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10FC;
                    }
                    else
                    {
                        if ((nLocal30 || nLocal24 || nLocal31) && nLocal43 > 50)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1101;
                        }
                        else
                        {
                            if (nLocal32 && nLocal43 > 40)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1105;
                            }
                            else
                            {
                                if (nLocal33 && nLocal43 > 30)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x1109;
                                }
                                else
                                {
                                    if ((nLocal25 && nLocal43 > 12) || (nLocal37 && nLocal43 > 7) || (nLocal36 && nLocal43 > 7))
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x110D;
                                    }
                                    else
                                    {
                                        if (nLocal34 && nLocal43 > 17)
                                        {
                                            nLocal1 = 1;
                                            nLocal3 = 0x1111;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                case 83:
                case 127:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 4)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1118;
                    }
                    else
                    {
                        if (nLocal43 > 2)
                        {
                            if (nLocal15 != 7 || !nLocal26)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x111E;
                                break;
                            }
                            if (nLocal16 != 284 && !ITEMS_CheckWeaponIfTwoHanded(pArg3))
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1123;
                                break;
                            }
                        }
                    }
                    switch (nLocal15)
                    {
                    case 4:
                    case 6:
                    case 8:
                    {
                        if (nLocal22)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x112E;
                        }
                    }
                    }
                    break;
                }
                case 107:
                {
                    if (nLocal25 && nLocal43 > 0)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1135;
                    }
                    if ((nLocal35 || nLocal15 == 4) && nLocal43 > 3)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1139;
                    }
                    break;
                }
                case 188:
                {
                    if ((nLocal35 && sub_0000000140A41670((UNIT*)pArg3)) || (nLocal25 && nLocal43 > 1) || nLocal34 || nLocal43 > 4)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1140;
                    }
                    break;
                }
                case 195:
                case 198:
                case 201:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1148;
                    }
                    Object_140BD6700_7* pLocal44 = (Object_140BD6700_7*)DataTablesGetInstance(pArg1->n106);
                    int nLocal45 = (unsigned short)(tLocal39.a00[nLocal41].n00 & 0xFFFF);
                    int nLocal46 = nLocal45 >> pLocal44->n14D0;
                    int nLocal47 = nLocal45 & pLocal44->n14D4;
                    Object_140BD6700_8* pLocal48 = (Object_140BD6700_8*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal46);
                    if (!pLocal48 || pLocal48->n20A <= 0)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1154;
                    }
                    if (nLocal47 > 31)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1158;
                    }
                    if (nLocal43 > 50)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x115C;
                    }
                    break;
                }
                case 204:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1163;
                    }
                    Object_140BD6700_9* pLocal49 = (Object_140BD6700_9*)DataTablesGetInstance(pArg1->n106);
                    int nLocal50 = (unsigned short)(tLocal39.a00[nLocal41].n00 & 0xFFFF);
                    int nLocal51 = nLocal50 >> pLocal49->n14D0;
                    int nLocal52 = nLocal50 & pLocal49->n14D4;
                    int nLocal53 = nLocal43 >> 8;
                    int nLocal54 = nLocal43 & 255;
                    void* pLocal55 = (void*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal51);
                    if (!pLocal55)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1171;
                    }
                    if (nLocal52 > 30)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1175;
                    }
                    if (nLocal53 > 250 || nLocal54 > nLocal53)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1179;
                    }
                    break;
                }
                case 216:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1180;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            if (nLocal15 == 4)
                            {
                                if (!nLocal30 && !nLocal23 && !nLocal29)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x1188;
                                }
                            }
                            else
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x118D;
                            }
                        }
                    }
                    break;
                }
                case 217:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1194;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            if (nLocal15 == 4 || nLocal15 == 6)
                            {
                                if (!nLocal30 && !nLocal23)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x119C;
                                }
                            }
                            else
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x11A1;
                            }
                        }
                    }
                    break;
                }
                case 76:
                {
                    if (nLocal43 > 25)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11A8;
                    }
                    else
                    {
                        if (nLocal35 || nLocal25 || nLocal34)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11AC;
                        }
                        else
                        {
                            if (nLocal15 != 7)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x11B0;
                            }
                            else
                            {
                                if (nLocal21 != 0x20376237 && nLocal21 != 0x20736338)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x11B4;
                                }
                            }
                        }
                    }
                    break;
                }
                case 77:
                {
                    if (nLocal43 > 40)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11BA;
                    }
                    else
                    {
                        if (nLocal35 || nLocal25 || nLocal34)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11BE;
                        }
                        else
                        {
                            if (nLocal43 > 25)
                            {
                                if (nLocal21 != 0x206C6768)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x11C4;
                                }
                            }
                            else
                            {
                                if (nLocal43 > 20)
                                {
                                    if (nLocal21 != 0x20676437 && nLocal16 != 122)
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x11CB;
                                    }
                                }
                                else
                                {
                                    if (nLocal43 > 15 && nLocal21 != 0x20737738)
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x11D2;
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                case 214:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11D9;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5 && !nLocal27)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11DD;
                        }
                    }
                    break;
                }
                case 218:
                case 224:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11E4;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5 && !nLocal26)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11E8;
                        }
                    }
                    break;
                }
                case 225:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11EE;
                    }
                    break;
                }
                case 215:
                case 219:
                case 226:
                case 227:
                case 228:
                case 229:
                case 239:
                case 243:
                case 244:
                case 245:
                case 246:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11FE;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1202;
                        }
                        else
                        {
                            if (nLocal43 > 60)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1206;
                            }
                        }
                    }
                    break;
                }
                case 230:
                case 231:
                case 232:
                case 233:
                case 234:
                case 235:
                case 236:
                case 237:
                case 238:
                case 240:
                case 241:
                case 242:
                case 247:
                case 248:
                case 249:
                case 250:
                case 251:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x121C;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1220;
                        }
                        else
                        {
                            if (nLocal43 > 12)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1224;
                            }
                        }
                    }
                    break;
                }
                case 220:
                case 221:
                case 222:
                case 223:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x122D;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1231;
                        }
                        else
                        {
                            if (nLocal43 > 4)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1235;
                            }
                        }
                    }
                    break;
                }
                case 97:
                case 151:
                case 183:
                case 184:
                case 185:
                case 186:
                case 196:
                case 197:
                case 199:
                case 200:
                case 202:
                case 203:
                {
                    nLocal1 = 1;
                    nLocal3 = 0x1244;
                    break;
                }
                default:
                {
                    if (nLocal42 >= 256 && nLocal42 <= 325)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1249;
                        break;
                    }
                    if (nLocal42 > 327)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x124D;
                    }
                }
                }
            }
        }
    }
    if (false || nLocal1 || SStrLen((char const*)aLocal4) > 0 || nLocal2)
    {
#line 4699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(pArg1 && SStrLen((char const*)(&pArg1->n0A)) < 61, "ptGame != nullptr && SStrLen(ptGame->szGameName) < MAX_GAME_NAME_STORAGE_LEN");
        void* pLocal56 = sub_0000000140BCBB20(pArg1, pArg3, pArg2, 1);
        Object_140BD6700_10* pLocal57 = (Object_140BD6700_10*)sub_0000000140BCFCE0(pArg2);
        if (nLocal1)
        {
            nLocal6 = SStrLen((char const*)aLocal4);
            if (!nLocal6)
            {
                sub_0000000140BE0700(aLocal4);
            }
#line 4707 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
            SStrPrintf((char*)(&aLocal4[nLocal6]), 0x1000 - nLocal6, "Deleting bad item\n");
        }
        nLocal6 = SStrLen((char const*)aLocal4);
        if (!nLocal6)
        {
            sub_0000000140BE0700(aLocal4);
        }
#line 4711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
        void* pLocal58;
        if (pLocal56)
        {
            pLocal58 = pLocal56;
        }
        else
        {
            pLocal58 = (void*)"<error disassembling item>";
        }
        void* pLocal59;
        if (pLocal57)
        {
            pLocal59 = &pLocal57->n2C;
        }
        else
        {
            pLocal59 = (void*)"<unknown>";
        }
        SStrPrintf((char*)(&((Object_140BD6700_11*)(&aLocal4[nLocal6]))->n00), 0x1000 - nLocal6, "\nGame %6d %s\nPlayer: %s\n\n%s", pArg1->n170, &pArg1->n0A, pLocal59, pLocal58);
        int nLocal60 = 0;
        int nLocal61 = 1;
        int nLocal62 = 1;
        if (nLocal60)
        {
            if (nLocal1)
            {
                sub_0000000141969520(7, (void*)"[s_BadItemFixup] Deleted bad item", aLocal4);
            }
            else
            {
                if (nLocal2)
                {
                    sub_0000000141969520(7, (void*)"[s_BadItemFixup] Logged possible bad item", aLocal4);
                }
                else
                {
                    sub_0000000141969520(7, (void*)"[s_BadItemFixup] Should fix bad item stats", aLocal4);
                }
            }
        }
        if (nLocal62)
        {
            LOGMANAGER_LogWritePrefixedLine("ITEMS", "%s", aLocal4);
        }
        if (pLocal56)
        {
            void* pLocal63 = bc::AllocatorInstance();
            ((Interface_140BD6700*)pLocal63)->vf4(pLocal56);
        }
        if (!nLocal61)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
