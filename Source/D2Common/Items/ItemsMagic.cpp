// Source/D2Common/Items/ItemsMagic.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915220;
struct Object_140B2A8F0;
struct Object_140B2AB00;

enum class Byte : unsigned char {};

struct Object_140B2A8F0
{
    char _unk0x00[0x95];
    unsigned char n95;                      // 0x95
};
struct Object_140B2AB00
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};

extern int g_0000000145CF5178[];   // 0x0000000145CF5178





// 0x0000000140B2A730
int sub_0000000140B2A730(UNIT* hUnit, UNIT* hItem, int nArg3, int nArg4)
{
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp", 289);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A72750(pLocal1, hItem);
    if (!pLocal3)
        nLocal2 = 0;
    else if (sub_0000000140A725A0(pLocal3) != 3)
        nLocal2 = 0;
    else
        nLocal2 = ITEMS_GetSetItemsMask(hUnit, hItem, 1);
    if (nArg4 != 0 || nArg3 == 0)
        ((int(*)(void*, int))sub_0000000140B2A8F0)(hItem, nLocal2);
    if (((int(*)(void*, void*, int))sub_0000000140B2AB00)(hUnit, hItem, nArg3))
        return 1;
    return 1;
}

// 0x0000000140B2A8F0
int sub_0000000140B2A8F0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return 0;
    if (ItemGetQuality(pArg1) != 5)
        return 0;
    Object_140B2A8F0* pLocal1 = (Object_140B2A8F0*)sub_0000000140A489D0(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch (Byte(pLocal1->n95))
    {
    case Byte(0):
        return 0;
    case Byte(1):
        nLocal2 = sub_0000000140A4AF70(pArg1);
        nLocal6 = 0;
        for (; nLocal6 < 6; ++nLocal6)
        {
            int nLocal7 = nLocal6;
            if (nLocal7 == nLocal2)
                continue;
            if (nLocal7 > nLocal2)
                --nLocal7;
            if (nArg2 & 1 << nLocal6)
                sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal7], 0);
            else
                sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal7], 1);
        }
        break;
    case Byte(2):
        nLocal3 = sub_0000000140B2A8C0(nArg2) - 1;
        nLocal5 = 0;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal5], 0);
        }
        if (nLocal3 < 0)
        {
            DebugTrace((char const*)"WARNING: Invalid index in ITEMSRecalculateSetItemSpecificMods. See %s:%d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp", 144);
            break;
        }
        nLocal4 = nLocal3;
        for (; nLocal4 < 5; ++nLocal4)
        {
            sub_00000001409159D0((D2UnitStrc*)pArg1, g_0000000145CF5178[nLocal4], 1);
        }
    }
    return 1;
}

// 0x0000000140B2AB00
int sub_0000000140B2AB00(UNIT* hUnit, UNIT* pArg2, int nArg3)
{
    if (nArg3 > 1)
        return 0;
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    if (!pArg2 || UnitGetType(pArg2) != 4)
        return 0;
    if (ItemGetQuality(pArg2) != 5)
        return 0;
    if (UnitGetType(hUnit) == 4 && ITEMS_IsMagSetRarUniCrfOrTmp(hUnit))
        return 0;
    int nLocal1 = ItemGetFileIndex(pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140B2AB00* pLocal3 = (Object_140B2AB00*)sub_000000014040F000(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->n30;
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)hUnit));
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_00000001408B8670((unsigned char*)&pLocal5->setsTbl), "nSet >= 0 && size_t(nSet) < dataTable->setsTbl.size()");
    if (nLocal4 < 0 || (unsigned long long)(long long)nLocal4 >= (unsigned long long)sub_00000001408B8670((unsigned char*)&pLocal5->setsTbl))
        return 0;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)hUnit);
    D2StatListStrc* pLocal7 = nullptr;
    int nLocal8 = -1;
    int nUnitState = g_0000000145CF5178[0];
    for (int nLocal9 = 0; nLocal9 < 6; ++nLocal9)
    {
        nUnitState = g_0000000145CF5178[nLocal9];
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
        D2_ASSERT(nUnitState);
        pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nUnitState);
        if (pLocal7)
        {
            if (nLocal4 == STATLIST_GetStatValue(nLocal6, pLocal7, 71, 0))
                break;
            pLocal7 = nullptr;
        }
        else if (nLocal8 < 0)
            nLocal8 = nLocal9;
    }
    if (!pLocal7)
    {
        if (nArg3 == 1)
            return 0;
        if (nLocal8 < 0)
            return 0;
        nUnitState = g_0000000145CF5178[nLocal8];
        int nLocal10 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp", 244);
        int nLocal11 = UnitGetType(pArg2);
        pLocal7 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal11, nLocal10);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)pLocal7, 1);
        sub_0000000140914A40(pLocal7, nUnitState);
    }
    else if (nArg3 == 0)
        sub_0000000140915380(nLocal6, pLocal7);
    switch (nArg3)
    {
    case 0:
        StatListAddStat(nLocal6, (Object_140915220*)pLocal7, 71, nLocal4, 0);
        sub_0000000140B1C8A0(hUnit, pArg2, nUnitState);
        break;
    case 1:
        sub_00000001409160B0(hUnit, pLocal7);
        sub_00000001409147C0(nLocal6, pLocal7);
    }
    return 1;
}

