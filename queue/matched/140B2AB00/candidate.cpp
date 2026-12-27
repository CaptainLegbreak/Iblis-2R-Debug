// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915220;
struct Object_140B2AB00;
struct UNIT;
struct Object_140B2AB00
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
};

extern int g_0000000145CF5178[];   // 0x0000000145CF5178
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
void sub_0000000140B1C8A0(void*, void*, int);   // 0x0000000140B1C8A0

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
    if (sub_0000000140A3F7E0(pArg2) != 5)
        return 0;
    if (UnitGetType(hUnit) == 4 && sub_0000000140A48C70(hUnit))
        return 0;
    int nLocal1 = sub_0000000140A40920(pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140B2AB00* pLocal3 = (Object_140B2AB00*)sub_000000014040F000(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->n30;
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)hUnit));
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_00000001408B8670(&pLocal5->n1388), "nSet >= 0 && size_t(nSet) < dataTable->setsTbl.size()");
    if (nLocal4 < 0 || (unsigned long long)(long long)nLocal4 >= (unsigned long long)sub_00000001408B8670(&pLocal5->n1388))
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
        sub_0000000140911120(hUnit, pLocal7, 1);
        sub_0000000140914A40((D2StatListStrc*)pLocal7, nUnitState);
    }
    else if (nArg3 == 0)
        sub_0000000140915380(nLocal6, (D2StatListStrc*)pLocal7);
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
