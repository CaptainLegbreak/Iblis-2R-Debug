// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2StatListStrc;
struct Object_1409156D0_2;
struct Object_140A557E0;
struct UNIT;
struct Object_140A55E60;
struct Object_140A55E60_1;
struct Object_140A55E60_2;
struct Object_140A55E60_3;
struct Object_140A55E60_4;
struct Object_140A55E60_5;
struct Object_140A55E60_6;
struct Object_140A55E60_7;
struct Object_140A55E60
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140A55E60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A55E60_2
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140A55E60_3
{
    char n00;                           // 0x00
};
struct Object_140A55E60_4
{
    char n00;                           // 0x00
};
struct Object_140A55E60_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[2];
    int a20[1];
};
struct Object_140A55E60_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A55E60_6
{
    Object_140A55E60_7 a00[512];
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
void sub_0000000140A55100(void*, unsigned short, void*, void*, int);   // 0x0000000140A55100
// iblis: differs the caller passes 2 bytes
void sub_0000000140A55350(void*, void*);   // 0x0000000140A55350
void sub_0000000140A554C0(UNIT*, void*);   // 0x0000000140A554C0
void sub_0000000140A555D0(void*, void*, int);   // 0x0000000140A555D0
void sub_0000000140A556C0(UNIT*, void*, int);   // 0x0000000140A556C0
void sub_0000000140A557E0(void*, void*, Object_140A557E0*);   // 0x0000000140A557E0

// 0x0000000140A55E60
void ITEMS_SerializeItemComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    ((Interface_140A55E60*)pArg5)->vf0(pArg1);
    sub_0000000140A556C0((UNIT*)pArg1, pArg2, nArg3);
    sub_0000000140A55100(pArg2, (unsigned short)UnitGetMode((UNIT const*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8055u)", 0);
    if (UnitGetMode((UNIT const*)pArg1) == 3 || UnitGetMode((UNIT const*)pArg1) == 5)
    {
        sub_0000000140A55100(pArg2, (unsigned short)UnitGetGameX((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8058u)", 0);
        sub_0000000140A55100(pArg2, (unsigned short)UnitGetGameY((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8059u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3F330((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8063u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? (unsigned short)UnitGetGameX((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8064u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? (unsigned short)UnitGetGameY((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8065u)", 0);
        sub_0000000140A55100(pArg2, (char)(unsigned char)(sub_0000000140A43D20((UNIT*)pArg1) + 1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8066u)", 0);
    }
    if (nArg4)
    {
#line 8071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(!nArg3, "!fSave");
        unsigned int nLocal2 = sub_0000000140A41910((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, (unsigned short)nLocal2, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8075u)", 0);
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
            sub_0000000140A55100(pArg2, (unsigned short)nLocal3, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8085u)", 0);
        }
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A506E0(pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8086u)", 0);
        if (nArg3)
        {
            sub_0000000140A55100(pArg2, (unsigned short)UnitGetDwGameVersion((UNIT*)pArg1), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8088u)", 0);
        }
        int nLocal4;
        unsigned char nLocal5;
        unsigned int nLocal6;
        if (!nArg3 && (nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1F99), nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), !((Object_140A55E60*)DataTables_GetItemsTxt(nLocal5, nLocal4))->n10E))
        {
            nLocal6 = 1;
        }
        else
        {
            nLocal6 = sub_0000000140A407B0((UNIT*)pArg1) < 99 ? (unsigned int)sub_0000000140A407B0((UNIT*)pArg1) : 99;
        }
        sub_0000000140A55100(pArg2, (unsigned short)nLocal6, (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8089u)", 0);
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3F7E0((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8090u)", 0);
    }
    sub_0000000140A55100(pArg2, (unsigned short)(sub_0000000140A46390((UNIT*)pArg1) != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8092u)", 0);
    if (sub_0000000140A46390((UNIT*)pArg1))
    {
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A44620((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8094u)", 0);
    }
    Object_140A55E60_1* pLocal7 = (Object_140A55E60_1*)sub_000000014095E160(UnitGetGameVersion((UNIT const*)pArg1));
    long long nLocal8 = (long long)((char*)pLocal7->p20 - (char*)sub_000000014068A280(&pLocal7->n00)) / 140;
    long long nLocal9 = (long long)((char*)pLocal7->p28 - (char*)sub_000000014068A280(&pLocal7->n00)) / 140;
    unsigned short nLocal10 = sub_0000000140A3F980((UNIT*)pArg1);
    if ((long long)(unsigned long long)(unsigned int)nLocal10 > nLocal9)
    {
        nLocal10 = (unsigned short)((unsigned long long)(unsigned int)nLocal10 - nLocal9);
    }
    if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
    {
        sub_0000000140A55100(pArg2, (unsigned short)(nLocal10 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8107u)", 0);
        if (nLocal10)
        {
            sub_0000000140A55100(pArg2, (unsigned short)nLocal10, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8110u)", 0);
        }
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8116u)", 0);
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg1))
    {
    case 1:
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8123u)", 0);
        break;
    case 3:
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8126u)", 0);
        break;
    case 6:
    case 8:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FE50((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8132u)", 0);
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FFE0((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8133u)", 0);
        }
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            int nLocal11 = 0;
            for (; nLocal11 < 3; ++nLocal11)
            {
                nLocal10 = sub_0000000140A3FB10((UNIT*)pArg1, nLocal11);
                if ((long long)(unsigned long long)(unsigned int)nLocal10 > nLocal8)
                {
                    nLocal10 = (unsigned short)((unsigned long long)(unsigned int)nLocal10 - nLocal8);
                }
                if (nLocal10)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8145u)", 0);
                    sub_0000000140A55100(pArg2, (unsigned short)nLocal10, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8146u)", 0);
                }
                else
                {
                    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8149u)", 0);
                }
                nLocal10 = sub_0000000140A3FCB0((UNIT*)pArg1, nLocal11);
                if (nLocal10)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8153u)", 0);
                    sub_0000000140A55100(pArg2, (unsigned short)nLocal10, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8154u)", 0);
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
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FE50((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8171u)", 0);
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FFE0((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8172u)", 0);
        }
        break;
    case 4:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            unsigned short nLocal12 = sub_0000000140A3FB10((UNIT*)pArg1, 0);
            unsigned short nLocal13 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal12 > nLocal8)
            {
                nLocal12 = (unsigned short)((unsigned long long)(unsigned int)nLocal12 - nLocal8);
            }
            sub_0000000140A55100(pArg2, (unsigned short)nLocal12, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8185u)", 0);
            sub_0000000140A55100(pArg2, (unsigned short)nLocal13, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8186u)", 0);
        }
        break;
    }
    case 5:
    case 7:
    {
        if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
        {
            int nLocal14 = sub_0000000140A40920((UNIT*)pArg1);
            if (nLocal14 < 0)
            {
                nLocal14 = 0xFFF;
            }
            sub_0000000140A55100(pArg2, (unsigned short)nLocal14, (void*)12, (void*)"D2Common/ITEMS/Items.cpp(8196u)", 0);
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
            nLocal10 = sub_0000000140A3FB10((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal10 > nLocal8)
            {
                nLocal10 = (unsigned short)((unsigned long long)(unsigned int)nLocal10 - nLocal8);
            }
            sub_0000000140A55100(pArg2, (unsigned short)(nLocal10 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8224u)", 0);
            if (nLocal10)
            {
                sub_0000000140A55100(pArg2, (unsigned short)nLocal10, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8226u)", 0);
            }
            else
            {
                sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FCB0((UNIT*)pArg1, 0), (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8228u)", 0);
            }
        }
        if (ITEMSIsA((UNIT*)pArg1, 40) && !ITEMSIsA((UNIT*)pArg1, 7))
        {
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A40920((UNIT*)pArg1), (void*)10, (void*)"D2Common/ITEMS/Items.cpp(8233u)", 0);
        }
        if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
        {
            sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A3FCB0((UNIT*)pArg1, 0), (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8237u)", 0);
        }
    }
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x4000000)
    {
        Object_140A55E60_2* pLocal15 = (Object_140A55E60_2*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
        unsigned short nLocal16 = pLocal15 ? pLocal15->n46 : (unsigned short)65535;
        sub_0000000140A55100(pArg2, (unsigned short)nLocal16, (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8246u)", 0);
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal17 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8253u)", 0);
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A44360((UNIT*)pArg1), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8254u)", 0);
        int nLocal19;
        do
        {
            unsigned char nLocal18 = (unsigned char)((Object_140A55E60_3*)nLocal17)->n00;
            sub_0000000140A55100(pArg2, (unsigned short)nLocal18, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8258u)", 0);
            nLocal19 = ((Object_140A55E60_3*)nLocal17)->n00;
            ++nLocal17;
        } while (nLocal19);
    }
    else
    {
        if (ITEMS_CheckIfFlagIsSet(sub_0000000140A40370((UNIT*)pArg1), 0x1000000))
        {
            unsigned long long nLocal20 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
            int nLocal22;
            do
            {
                unsigned char nLocal21 = (unsigned char)((Object_140A55E60_4*)nLocal20)->n00;
                sub_0000000140A55100(pArg2, (unsigned short)nLocal21, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8267u)", 0);
                nLocal22 = ((Object_140A55E60_4*)nLocal20)->n00;
                ++nLocal20;
            } while (nLocal22);
        }
    }
    sub_0000000140A555D0(pArg1, pArg2, nArg3);
    Object_140A55E60_5* pLocal23;
    if (ITEMSIsA((UNIT*)pArg1, 50))
    {
        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 31);
        void* pLocal24 = (void*)(unsigned long long)(unsigned int)pLocal23->a15[0];
        unsigned int nLocal25 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0) + pLocal23->a18[0];
        sub_0000000140A55100(pArg2, (unsigned short)nLocal25, pLocal24, (void*)"D2Common/ITEMS/Items.cpp(8277u)", 0);
        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73);
        int nLocal26 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
        sub_0000000140A55100(pArg2, (unsigned short)(nLocal26 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8280u)", 0);
        if (nLocal26)
        {
            pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72);
            void* pLocal27 = (void*)(unsigned long long)(unsigned int)pLocal23->a15[0];
            unsigned int nLocal28 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal23->a18[0];
            sub_0000000140A55100(pArg2, (unsigned short)nLocal28, pLocal27, (void*)"D2Common/ITEMS/Items.cpp(8284u)", 0);
        }
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73);
            int nLocal29 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
            sub_0000000140A55100(pArg2, (unsigned short)(nLocal29 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8291u)", 0);
            if (nLocal29)
            {
                pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72);
                void* pLocal30 = (void*)(unsigned long long)(unsigned int)pLocal23->a15[0];
                unsigned int nLocal31 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal23->a18[0];
                sub_0000000140A55100(pArg2, (unsigned short)nLocal31, pLocal30, (void*)"D2Common/ITEMS/Items.cpp(8295u)", 0);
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
        sub_0000000140A55100(pArg2, (unsigned short)StatsGetCurrentStat((UNIT*)pArg1, 70, 0), (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8308u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8313u)", 0);
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x800 && (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16))
    {
        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 194);
        void* pLocal32 = (void*)(unsigned long long)(unsigned int)pLocal23->a15[0];
        unsigned int nLocal33 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 194, 0);
        sub_0000000140A55100(pArg2, (unsigned short)nLocal33, pLocal32, (void*)"D2Common/ITEMS/Items.cpp(8319u)", 0);
    }
    if (nArg3 || sub_0000000140A40370((UNIT*)pArg1) & 16)
    {
        int nLocal34 = 0;
        void* pLocal37;
        if (sub_0000000140A3F7E0((UNIT*)pArg1) == 5)
        {
            unsigned int nLocal35 = 0;
            unsigned long long nLocal36 = 0;
            for (; nLocal36 < 5; ++nLocal36)
            {
                pLocal37 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 0x2040);
                if (!pLocal37)
                {
                    pLocal37 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 64);
                }
                if (pLocal37)
                {
                    nLocal35 += 1 << nLocal36;
                    nLocal34 = sub_0000000140382210((void*)(nLocal36 + 1));
                }
            }
            sub_0000000140A55100(pArg2, (unsigned short)nLocal35, (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8344u)", 0);
        }
        int nLocal38 = 0;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 0x209D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        {
            nLocal38 = 1;
            ++nLocal34;
        }
        int nLocal39 = -1;
        for (; nLocal39 < nLocal34; ++nLocal39)
        {
            if (nLocal39 < 0)
            {
                pLocal37 = sub_0000000140912DF0((UNIT*)pArg1, 0, 64);
            }
            else
            {
                if (nLocal38 && nLocal39 == nLocal34 - 1)
                {
                    pLocal37 = sub_0000000140912D10((UNIT*)pArg1, 171, 64);
                }
                else
                {
                    pLocal37 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal39], 0x2040);
                    if (!pLocal37)
                    {
                        pLocal37 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal39], 64);
                    }
                }
            }
            if (pLocal37 && !nLocal1)
            {
                int aLocal40[511];
                __stosb((unsigned char*)aLocal40, 0, 2044);
                Object_140A55E60_6 tLocal42;
                int nLocal41 = StatsGetStatsInList(pLocal37, (Object_1409156D0_2*)(&tLocal42), 511);
                int nLocal43 = 0;
                for (; nLocal43 < nLocal41; ++nLocal43)
                {
                    int nLocal44 = tLocal42.a00[nLocal43].n00 >> 16 & 0xFFFF;
                    unsigned short nLocal45 = (unsigned short)(tLocal42.a00[nLocal43].n00 & 0xFFFF);
                    pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal44);
                    if (!pLocal23->a15[0])
                    {
                        continue;
                    }
                    int nLocal46 = tLocal42.a00[nLocal43].n04 >> pLocal23->n14;
                    if (!nLocal46)
                    {
                        continue;
                    }
                    if (!(nLocal46 - aLocal40[nLocal44]))
                    {
                        continue;
                    }
                    sub_0000000140A55100(pArg2, (unsigned short)nLocal44, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8405u)", 0);
                    switch (nLocal44)
                    {
                    case 17:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8410u)", 0);
                        nLocal44 = 18;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 18);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8415u)", 0);
                        break;
                    }
                    case 48:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8418u)", 0);
                        nLocal44 = 49;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 49);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8423u)", 0);
                        break;
                    }
                    case 50:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8426u)", 0);
                        nLocal44 = 51;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 51);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8431u)", 0);
                        break;
                    }
                    case 52:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8434u)", 0);
                        nLocal44 = 53;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 53);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8439u)", 0);
                        break;
                    }
                    case 54:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8442u)", 0);
                        nLocal44 = 55;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 55);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8447u)", 0);
                        nLocal44 = 56;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 56);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8452u)", 0);
                        break;
                    }
                    case 57:
                    {
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8455u)", 0);
                        nLocal44 = 58;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 58);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8460u)", 0);
                        nLocal44 = 59;
                        pLocal23 = (Object_140A55E60_5*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 59);
                        nLocal46 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal37, nLocal44, 0);
                        aLocal40[nLocal44] = nLocal46;
                        sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8465u)", 0);
                        break;
                    }
                    case 326:
                        break;
                    default:
                        if (pLocal23->a20[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, (unsigned short)nLocal45, (void*)(long long)pLocal23->a20[0], (void*)"D2Common/ITEMS/Items.cpp(8473u)", nLocal44);
                        }
                        if (pLocal23->a15[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, (unsigned short)(nLocal46 + pLocal23->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal23->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8477u)", nLocal44);
                        }
                    }
                }
            }
            if (nLocal39 < 0 || pLocal37 || nLocal38)
            {
                sub_0000000140A55100(pArg2, 511, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8488u)", 0);
            }
        }
    }
    if (sub_0000000140A4BE60(pArg1))
    {
        sub_0000000140A55100(pArg2, (unsigned short)sub_0000000140A447C0((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8495u)", 0);
        if (!sub_0000000140A4BE20(pArg1))
        {
            int nLocal47;
            sub_0000000140A44980(&nLocal47, (UNIT*)pArg1);
            sub_0000000140A55100(pArg2, (unsigned short)sub_000000014065C780(&nLocal47), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8503u)", 0);
        }
        sub_0000000140A55350(pArg1, pArg2);
    }
    int nLocal48 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x213E);
    unsigned char nLocal49 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal50 = DataTables_GetItemsTxt(nLocal49, nLocal48);
    sub_0000000140A557E0(pArg1, pArg2, (Object_140A557E0*)pLocal50);
}
