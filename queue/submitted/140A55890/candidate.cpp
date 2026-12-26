// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A557E0;
struct UNIT;
struct Object_140A55890;
struct Object_140A55890_1;
struct Object_140A55890_2;
struct Object_140A55890
{
    char n00;                           // 0x00
};
struct Object_140A55890_1
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
    unsigned char n13B;                 // 0x13B
};
struct Object_140A55890_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};
struct Interface_140A55890
{
    virtual void vf0(void*);
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
unsigned char sub_0000000140A44360(UNIT*);   // 0x0000000140A44360
void sub_0000000140A4BDC0(void*, unsigned int);   // 0x0000000140A4BDC0
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100
// iblis: differs the caller passes 1 byte
void sub_0000000140A554C0(UNIT*, void*);   // 0x0000000140A554C0
void sub_0000000140A555D0(void*, void*, int);   // 0x0000000140A555D0
void sub_0000000140A556C0(UNIT*, void*, int);   // 0x0000000140A556C0
void sub_0000000140A557E0(void*, void*, Object_140A557E0*);   // 0x0000000140A557E0

// 0x0000000140A55890
void sub_0000000140A55890(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1F2C);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A55890_1* ptItemStats = (Object_140A55890_1*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 7981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    ((Interface_140A55890*)pArg4)->vf0(pArg1);
    sub_0000000140A556C0((UNIT*)pArg1, pArg2, nArg3);
    sub_0000000140A55100(pArg2, UnitGetMode((UNIT const*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(7986u)", 0);
    if (UnitGetMode((UNIT const*)pArg1) == 3 || UnitGetMode((UNIT const*)pArg1) == 5)
    {
        sub_0000000140A55100(pArg2, UnitGetGameX((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(7989u)", 0);
        sub_0000000140A55100(pArg2, UnitGetGameY((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(7990u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, sub_0000000140A3F330((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7994u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7995u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7996u)", 0);
        sub_0000000140A55100(pArg2, (char)(sub_0000000140A43D20((UNIT*)pArg1) + 1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(7997u)", 0);
    }
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal4 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, sub_0000000140A40920((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8004u)", 0);
        sub_0000000140A55100(pArg2, sub_0000000140A44360((UNIT*)pArg1), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8005u)", 0);
        int nLocal6;
        do
        {
            unsigned char nLocal5 = (unsigned char)((Object_140A55890*)nLocal4)->n00;
            sub_0000000140A55100(pArg2, nLocal5, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8009u)", ((Object_140A55890*)nLocal4)->n00);
            nLocal6 = ((Object_140A55890*)nLocal4)->n00;
            ++nLocal4;
        } while (nLocal6);
    }
    else
    {
        unsigned int nLocal7 = sub_0000000140A41D30((UNIT*)pArg1);
        if (nArg3)
        {
            sub_0000000140A4BDC0(pArg2, nLocal7);
        }
        else
        {
            sub_0000000140A55100(pArg2, nLocal7, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8021u)", 0);
        }
        if (ITEMSIsA((UNIT*)pArg1, 4))
        {
            sub_0000000140A554C0((UNIT*)pArg1, pArg2);
        }
    }
    if (ptItemStats->n13A && ptItemStats->n13B)
    {
        Object_140A55890_2* ptStatsDesc = (Object_140A55890_2*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 356);
#line 8032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptStatsDesc, "ptStatsDesc");
        int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 356, 0);
        int nLocal10 = ptStatsDesc->n14;
        int nLocal11 = (nLocal9 >> nLocal10) + ptStatsDesc->a18[0];
        sub_0000000140A55100(pArg2, nLocal11, (void*)(unsigned long long)(unsigned int)ptStatsDesc->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8035u)", 0);
    }
    sub_0000000140A555D0(pArg1, pArg2, nArg3);
    sub_0000000140A557E0(pArg1, pArg2, (Object_140A557E0*)ptItemStats);
}
