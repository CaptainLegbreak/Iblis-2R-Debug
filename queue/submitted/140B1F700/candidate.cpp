// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2StatListStrc;
struct Object_140915220;
struct UNIT;
struct Object_140B1F700;
struct Object_140B1F700_1;
struct Object_140B1F700
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1F700_1
{
    char _unk0x00[0x10F];
    unsigned char n10F;                 // 0x10F
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                 // 0x114
};

void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
void* sItemModsGetStatList(UNIT*, UNIT*, int, int);   // 0x0000000140B1D160
void sub_0000000140B1D5A0(int, int*);   // 0x0000000140B1D5A0
int sub_0000000140B1D8E0(unsigned char, int, void*, void*, int, int, int, int, int, int, void*);   // 0x0000000140B1D8E0
// iblis: differs the caller passes 11 arguments

// 0x0000000140B1F700
int ITEMMODS_AssignStatPair(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F700* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    int nLocal1 = pArg5->n08;
    int nLocal2 = pArg5->n0C;
    int nLocal3 = nArg6;
    int nLocal4 = nArg6 + 1;
    sub_0000000140B1D5A0(nLocal3, &nLocal1);
    sub_0000000140B1D5A0(nLocal4, &nLocal2);
    if (nArg6 == 21)
    {
        Object_140B1F700_1* pLocal5;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
        {
            pLocal5 = (Object_140B1F700_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x449));
        }
        else
        {
            pLocal5 = (Object_140B1F700_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x44B));
        }
        if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal5->n110 || !pLocal5->n114)
        {
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 21, nArg7, 0, nArg8, nArg9, pArg10);
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal2, 22, nArg7, 0, nArg8, nArg9, pArg10);
        }
        if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal5->n114 || !pLocal5->n10F)
        {
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 23, nArg7, 0, nArg8, nArg9, pArg10);
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal2, 24, nArg7, 0, nArg8, nArg9, pArg10);
        }
        if (sub_0000000140A42290((UNIT*)pArg4))
        {
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 159, nArg7, 0, nArg8, nArg9, pArg10);
            sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal2, 160, nArg7, 0, nArg8, nArg9, pArg10);
        }
        return 1;
    }
    void* hStatsList = sItemModsGetStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    if (nArg7)
    {
        nLocal1 = -STATLIST_GetStatValue(nArg1, (D2StatListStrc*)hStatsList, nLocal3, 0);
        nLocal2 = -STATLIST_GetStatValue(nArg1, (D2StatListStrc*)hStatsList, nLocal4, 0);
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal3, nLocal1, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal4, nLocal2, 0);
    if (nArg6 == 57)
    {
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    }
    return 1;
}
