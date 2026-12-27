// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2StatListStrc;
struct Object_1409156D0_2;
struct UNIT;
struct Object_140A55E60;
struct Object_140A55E60_1;
struct Object_140A55E60_2;
struct Object_140A55E60_3;
struct Object_140A55E60_4;
struct Object_140A55E60_5;
struct Object_140A55E60_6;
struct Object_140A55E60_7;
struct Object_140A55E60_8;
struct Object_140A55E60_9;
struct Object_140A55E60_10;
struct Object_140A55E60_11;
struct Object_140A55E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140A55E60_1
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140A55E60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A55E60_3
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140A55E60_4
{
    char n00;                           // 0x00
};
struct Object_140A55E60_5
{
    char n00;                           // 0x00
};
struct Object_140A55E60_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[2];
    int a20[1];
};
struct Object_140A55E60_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A55E60_7
{
    Object_140A55E60_8 a00[1];
};
struct Object_140A55E60_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A55E60_9
{
    Object_140A55E60_10 a00[511];
    char _unk0xFF8[0x4];
};
struct Stat_140A55E60
{
    int n00;
    int n04;
};
struct Object_140A55E60_11
{
    int a00[511];
};
struct Interface_140A55E60
{
    virtual void vf0(void*);
};

extern char g_0000000145CDE800[];   // 0x0000000145CDE800
int sub_0000000140382210(void*);   // 0x0000000140382210
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_000000014068A280(void*);   // 0x000000014068A280
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the caller takes 8 bytes
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int StatsGetStatsInList(void*, Object_1409156D0_2*, int);   // 0x00000001409156D0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
unsigned short sub_0000000140A3F980(UNIT*);   // 0x0000000140A3F980
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
unsigned short sub_0000000140A3FE50(UNIT*);   // 0x0000000140A3FE50
unsigned short sub_0000000140A3FFE0(UNIT*);   // 0x0000000140A3FFE0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41910(UNIT*);   // 0x0000000140A41910
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
unsigned char sub_0000000140A44360(UNIT*);   // 0x0000000140A44360
unsigned char sub_0000000140A44620(UNIT*);   // 0x0000000140A44620
unsigned short sub_0000000140A447C0(UNIT*);   // 0x0000000140A447C0
void* sub_0000000140A44980(void*, UNIT*);   // 0x0000000140A44980
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
bool sub_0000000140A46390(UNIT*);   // 0x0000000140A46390
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
void sub_0000000140A4BDC0(void*, unsigned int);   // 0x0000000140A4BDC0
bool sub_0000000140A4BE20(void*);   // 0x0000000140A4BE20
bool sub_0000000140A4BE60(void*);   // 0x0000000140A4BE60
int sub_0000000140A506E0(void*);   // 0x0000000140A506E0
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100
// iblis: differs the caller passes 2 bytes
void sub_0000000140A55350(void*, void*);   // 0x0000000140A55350
void sub_0000000140A554C0(UNIT*, void*);   // 0x0000000140A554C0
void sub_0000000140A555D0(void*, void*, int);   // 0x0000000140A555D0
void sub_0000000140A556C0(UNIT*, void*, int);   // 0x0000000140A556C0
void sub_0000000140A557E0(void*, void*, D2ItemsTxt*);   // 0x0000000140A557E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A55E60
void ITEMS_SerializeItemComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    ((Interface_140A55E60*)pArg5)->vf0(pArg1);
    sub_0000000140A556C0((UNIT*)pArg1, pArg2, nArg3);
    sub_0000000140A55100(pArg2, UnitGetMode((UNIT const*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8055u)", 0);
    if (UnitGetMode((UNIT const*)pArg1) == 3 || UnitGetMode((UNIT const*)pArg1) == 5)
    {
        sub_0000000140A55100(pArg2, UnitGetGameX((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8058u)", 0);
        sub_0000000140A55100(pArg2, UnitGetGameY((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8059u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, sub_0000000140A3F330((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8063u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8064u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8065u)", 0);
        sub_0000000140A55100(pArg2, (char)(unsigned char)(sub_0000000140A43D20((UNIT*)pArg1) + 1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8066u)", 0);
    }
    if (nArg4)
    {
#line 8071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(!nArg3, "!fSave");
        int n08 = sub_0000000140A41910((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, n08, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8075u)", 0);
        return;
    }
    else
    {
        unsigned int nLocal3 = sub_0000000140A41D30((UNIT*)pArg1);
        if (nArg3)
        {
            sub_0000000140A4BDC0(pArg2, nLocal3);
        }
        else
        {
            sub_0000000140A55100(pArg2, nLocal3, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8085u)", 0);
        }
        sub_0000000140A55100(pArg2, sub_0000000140A506E0(pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8086u)", 0);
        if (nArg3)
        {
            sub_0000000140A55100(pArg2, UnitGetDwGameVersion((UNIT*)pArg1), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8088u)", 0);
        }
        sub_0000000140A55100(pArg2, (!nArg3 && !((Object_140A55E60_1*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1F99)))->n10E) ? 1 : (sub_0000000140A407B0((UNIT*)pArg1) < 99 ? sub_0000000140A407B0((UNIT*)pArg1) : 99), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8089u)", 0);
        sub_0000000140A55100(pArg2, sub_0000000140A3F7E0((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8090u)", 0);
    }
    sub_0000000140A55100(pArg2, (sub_0000000140A46390((UNIT*)pArg1) != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8092u)", 0);
    if (sub_0000000140A46390((UNIT*)pArg1))
    {
        sub_0000000140A55100(pArg2, sub_0000000140A44620((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8094u)", 0);
    }
    Object_140A55E60_2* pLocal6 = (Object_140A55E60_2*)sub_000000014095E160(UnitGetGameVersion((UNIT const*)pArg1));
    long long nLocal7 = (long long)((char*)pLocal6->p20 - (char*)sub_000000014068A280(&pLocal6->n00)) / 140;
    long long nLocal8 = (long long)((char*)pLocal6->p28 - (char*)sub_000000014068A280(&pLocal6->n00)) / 140;
    unsigned short nLocal9 = sub_0000000140A3F980((UNIT*)pArg1);
    if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal8)
    {
        nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal8);
    }
    if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
    {
        sub_0000000140A55100(pArg2, (nLocal9 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8107u)", 0);
        if (nLocal9)
        {
            sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8110u)", 0);
        }
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8116u)", 0);
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg1))
    {
    case 1:
        sub_0000000140A55100(pArg2, sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8123u)", 0);
        break;
    case 3:
        sub_0000000140A55100(pArg2, sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8126u)", 0);
        break;
    case 6:
    case 8:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            sub_0000000140A55100(pArg2, sub_0000000140A3FE50((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8132u)", 0);
            sub_0000000140A55100(pArg2, sub_0000000140A3FFE0((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8133u)", 0);
        }
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            int nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                nLocal9 = sub_0000000140A3FB10((UNIT*)pArg1, nLocal10);
                if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal7)
                {
                    nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal7);
                }
                if (nLocal9)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8145u)", 0);
                    sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8146u)", 0);
                }
                else
                {
                    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8149u)", 0);
                }
                nLocal9 = sub_0000000140A3FCB0((UNIT*)pArg1, nLocal10);
                if (nLocal9)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8153u)", 0);
                    sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8154u)", 0);
                }
                else
                {
                    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8157u)", 0);
                }
            }
        }
        else
        {
            sub_0000000140A55100(pArg2, 0, (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8164u)", 0);
            sub_0000000140A55100(pArg2, 0, (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8165u)", 0);
        }
        break;
    }
    case 9:
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            sub_0000000140A55100(pArg2, sub_0000000140A3FE50((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8171u)", 0);
            sub_0000000140A55100(pArg2, sub_0000000140A3FFE0((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8172u)", 0);
        }
        break;
    case 4:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            unsigned short nLocal11 = sub_0000000140A3FB10((UNIT*)pArg1, 0);
            unsigned short nLocal12 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal11 > nLocal7)
            {
                nLocal11 = (unsigned short)((unsigned long long)(unsigned int)nLocal11 - nLocal7);
            }
            sub_0000000140A55100(pArg2, nLocal11, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8185u)", 0);
            sub_0000000140A55100(pArg2, nLocal12, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8186u)", 0);
        }
        break;
    }
    case 5:
    case 7:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            int nLocal13 = sub_0000000140A40920((UNIT*)pArg1);
            if (nLocal13 < 0)
            {
                nLocal13 = 0xFFF;
            }
            sub_0000000140A55100(pArg2, nLocal13, (void*)12, (void*)"D2Common/ITEMS/Items.cpp(8196u)", 0);
        }
        break;
    }
    default:
    {
        if (sub_0000000140A3F7E0((UNIT*)pArg1) != 2)
        {
            sub_0000000140A3F8B0((UNIT*)pArg1, 2);
            nLocal1 = 1;
        }
        if (ITEMSIsA((UNIT*)pArg1, 13) && (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16))
        {
            nLocal9 = sub_0000000140A3FB10((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal7)
            {
                nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal7);
            }
            sub_0000000140A55100(pArg2, (nLocal9 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8224u)", 0);
            if (nLocal9)
            {
                sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8226u)", 0);
            }
            else
            {
                sub_0000000140A55100(pArg2, sub_0000000140A3FCB0((UNIT*)pArg1, 0), (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8228u)", 0);
            }
        }
        if (ITEMSIsA((UNIT*)pArg1, 40) && !ITEMSIsA((UNIT*)pArg1, 7))
        {
            sub_0000000140A55100(pArg2, sub_0000000140A40920((UNIT*)pArg1), (void*)10, (void*)"D2Common/ITEMS/Items.cpp(8233u)", 0);
        }
        if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
        {
            sub_0000000140A55100(pArg2, sub_0000000140A3FCB0((UNIT*)pArg1, 0), (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8237u)", 0);
        }
    }
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x4000000)
    {
        Object_140A55E60_3* pLocal14 = (Object_140A55E60_3*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
        unsigned short nLocal15 = pLocal14 ? pLocal14->n46 : (unsigned short)65535;
        sub_0000000140A55100(pArg2, nLocal15, (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8246u)", 0);
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal16 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8253u)", 0);
        sub_0000000140A55100(pArg2, sub_0000000140A44360((UNIT*)pArg1), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8254u)", 0);
        int n10;
        do
        {
            unsigned char nLocal17 = (unsigned char)((Object_140A55E60_4*)nLocal16)->n00;
            sub_0000000140A55100(pArg2, nLocal17, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8258u)", 0);
            n10 = ((Object_140A55E60_4*)nLocal16)->n00;
            ++nLocal16;
        } while (n10);
    }
    else
    {
        if (ITEMS_CheckIfFlagIsSet(sub_0000000140A40370((UNIT*)pArg1), 0x1000000))
        {
            unsigned long long nLocal18 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
            int n14;
            do
            {
                unsigned char nLocal19 = (unsigned char)((Object_140A55E60_5*)nLocal18)->n00;
                sub_0000000140A55100(pArg2, nLocal19, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8267u)", 0);
                n14 = ((Object_140A55E60_5*)nLocal18)->n00;
                ++nLocal18;
            } while (n14);
        }
    }
    sub_0000000140A555D0(pArg1, pArg2, nArg3);
    Object_140A55E60_6* pLocal20;
    if (ITEMSIsA((UNIT*)pArg1, 50))
    {
        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 31);
        void* pLocal21 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
        unsigned int nLocal22 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0) + pLocal20->a18[0];
        sub_0000000140A55100(pArg2, nLocal22, pLocal21, (void*)"D2Common/ITEMS/Items.cpp(8277u)", 0);
        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73);
        int nLocal23 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
        sub_0000000140A55100(pArg2, (nLocal23 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8280u)", 0);
        if (nLocal23)
        {
            pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72);
            void* pLocal24 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
            unsigned int nLocal25 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal20->a18[0];
            sub_0000000140A55100(pArg2, nLocal25, pLocal24, (void*)"D2Common/ITEMS/Items.cpp(8284u)", 0);
        }
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73);
            int nLocal26 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
            sub_0000000140A55100(pArg2, (nLocal26 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8291u)", 0);
            if (nLocal26)
            {
                pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72);
                void* pLocal27 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
                unsigned int nLocal28 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal20->a18[0];
                sub_0000000140A55100(pArg2, nLocal28, pLocal27, (void*)"D2Common/ITEMS/Items.cpp(8295u)", 0);
            }
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg1, 4))
            {
                sub_0000000140A554C0((UNIT*)pArg1, pArg2);
            }
        }
    }
    if (sub_0000000140A45060((UNIT*)pArg1))
    {
        sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8306u)", 0);
        sub_0000000140A55100(pArg2, StatsGetCurrentStat((UNIT*)pArg1, 70, 0), (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8308u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8313u)", 0);
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x800 && (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16))
    {
        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 194);
        void* pLocal29 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
        unsigned int nLocal30 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 194, 0);
        sub_0000000140A55100(pArg2, nLocal30, pLocal29, (void*)"D2Common/ITEMS/Items.cpp(8319u)", 0);
    }
    if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
    {
        int nLocal31 = 0;
        void* pLocal34;
        if (sub_0000000140A3F7E0((UNIT*)pArg1) == 5)
        {
            unsigned int nLocal32 = 0;
            unsigned long long nLocal33 = 0;
            for (; nLocal33 < 5; ++nLocal33)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal33], 0x2040);
                if (!pLocal34)
                {
                    pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal33], 64);
                }
                if (pLocal34)
                {
                    nLocal32 += 1 << nLocal33;
                    nLocal31 = sub_0000000140382210((void*)(nLocal33 + 1));
                }
            }
            sub_0000000140A55100(pArg2, nLocal32, (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8344u)", 0);
        }
        int nLocal35 = 0;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 0x209D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        {
            nLocal35 = 1;
            ++nLocal31;
        }
        int nLocal36 = -1;
        for (; nLocal36 < nLocal31; ++nLocal36)
        {
            if (nLocal36 < 0)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, 0, 64);
            }
            else
            {
                if (nLocal35 && nLocal36 == nLocal31 - 1)
                {
                    pLocal34 = sub_0000000140912D10((UNIT*)pArg1, 171, 64);
                }
                else
                {
                    pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 0x2040);
                    if (!pLocal34)
                    {
                        pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 64);
                    }
                }
            }
            if (pLocal34 && !nLocal1)
            {
                int tLocal44[511] = {};
                Stat_140A55E60 tLocal38[511];
                int nLocal37 = StatsGetStatsInList(pLocal34, (Object_1409156D0_2*)(tLocal38), 511);
                int nLocal39 = 0;
                for (; nLocal39 < nLocal37; ++nLocal39)
                {
                    int nLocal40 = tLocal38[nLocal39].n00 >> 16 & 0xFFFF;
                    unsigned short nLocal41 = (unsigned short)(tLocal38[nLocal39].n00 & 0xFFFF);
                    pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal40);
                    if (!pLocal20->a15[0])
                    {
                        continue;
                    }
                    int nLocal42 = tLocal38[nLocal39].n04 >> pLocal20->n14;
                    if (!nLocal42)
                    {
                        continue;
                    }
                    if (!(nLocal42 - tLocal44[nLocal40]))
                    {
                        continue;
                    }
                    sub_0000000140A55100(pArg2, nLocal40, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8405u)", 0);
                    switch (nLocal40)
                    {
                    case 17:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8410u)", 0);
                        nLocal40 = 18;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 18);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8415u)", 0);
                        break;
                    }
                    case 48:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8418u)", 0);
                        nLocal40 = 49;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 49);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8423u)", 0);
                        break;
                    }
                    case 50:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8426u)", 0);
                        nLocal40 = 51;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 51);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8431u)", 0);
                        break;
                    }
                    case 52:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8434u)", 0);
                        nLocal40 = 53;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 53);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8439u)", 0);
                        break;
                    }
                    case 54:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8442u)", 0);
                        nLocal40 = 55;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 55);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8447u)", 0);
                        nLocal40 = 56;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 56);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8452u)", 0);
                        break;
                    }
                    case 57:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8455u)", 0);
                        nLocal40 = 58;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 58);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8460u)", 0);
                        nLocal40 = 59;
                        pLocal20 = (Object_140A55E60_6*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 59);
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8465u)", 0);
                        break;
                    }
                    case 326:
                        break;
                    default:
                        if (pLocal20->a20[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, nLocal41, (void*)(long long)pLocal20->a20[0], (void*)"D2Common/ITEMS/Items.cpp(8473u)", nLocal40);
                        }
                        if (pLocal20->a15[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8477u)", nLocal40);
                        }
                    }
                }
            }
            if (nLocal36 < 0 || pLocal34 || nLocal35)
            {
                sub_0000000140A55100(pArg2, 511, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8488u)", 0);
            }
        }
    }
    if (sub_0000000140A4BE60(pArg1))
    {
        sub_0000000140A55100(pArg2, sub_0000000140A447C0((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8495u)", 0);
        if (!sub_0000000140A4BE20(pArg1))
        {
            int id;
            sub_0000000140A44980(&id, (UNIT*)pArg1);
            sub_0000000140A55100(pArg2, sub_000000014065C780(&id), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8503u)", 0);
        }
        sub_0000000140A55350(pArg1, pArg2);
    }
    D2ItemsTxt* record = (D2ItemsTxt*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x213E));
    sub_0000000140A557E0(pArg1, pArg2, record);
}
