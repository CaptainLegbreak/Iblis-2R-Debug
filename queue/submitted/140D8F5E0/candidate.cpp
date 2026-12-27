// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_1409F3B40;
struct UNIT;
struct Object_1409FF260;
struct D2GameStrc;
struct Object_140D8F5E0;
struct Object_140D8F5E0_2;
struct Object_140D8F5E0
{
    char _unk0x00[0x85];
    unsigned char a85[99];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x14];
    unsigned char nFD;                  // 0xFD
    char _unk0xFE[0x5E];
    unsigned char n15C;                 // 0x15C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D8F5E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

extern char g_00000001499D73C0[];   // 0x00000001499D73C0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_00000001409F3B40(Object_1409F3B40*, void*);   // 0x00000001409F3B40
void sub_00000001409F3DB0(UNIT*, int);   // 0x00000001409F3DB0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void UnitSetObjectActivator(UNIT*, unsigned int);   // 0x00000001409F50B0
int sub_00000001409F56D0(void*);   // 0x00000001409F56D0
// iblis: differs the result is used here
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_00000001409FF260(Object_1409FF260*, void*);   // 0x00000001409FF260
void* sub_00000001409FF8A0(UNIT*);   // 0x00000001409FF8A0
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void sub_0000000140C94D70(void*, UNIT*);   // 0x0000000140C94D70
void D2GAME_SetSparkChest(void*, unsigned char);   // 0x0000000140C9D080
void* sub_0000000140D93A20(void*);   // 0x0000000140D93A20
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8F5E0
void OBJECTS_InitHandler(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_140D8F5E0* pLocal1 = (Object_140D8F5E0*)sub_00000001409FF8A0((UNIT*)pArg2);
    sub_00000001409F3DB0((UNIT*)pArg2, nArg3);
    D2GAME_SetSparkChest(pArg2, 0);
    sub_00000001409F47E0((UNIT*)pArg2, 0);
    sub_00000001409F3B40((Object_1409F3B40*)pArg2, 0);
    int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal2 >= 8)
    {
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT_TEXT(nLocal2 < 8, "nMode < NUM_OBJECTMODES");
        return;
    }
    if (pLocal1->nE8)
    {
        UNITS_SetUnitFlag04((UNIT*)pArg2, 1);
    }
    else
    {
        UNITS_SetUnitFlag04((UNIT*)pArg2, 0);
    }
    UnitSetObjectInteractType((UNIT*)pArg2, 0);
    unsigned short nLocal3 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 560);
    sub_0000000140C94D70(pArg1, (UNIT*)pArg2);
#line 566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nLocal3 < DataTablesGetNumObjects(pArg1->gameVersion), "wClass < DataTablesGetNumObjects(ptGame->gameVersion)");
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal1->n15C < 81, "ptTypeData->bInitFunction < sizeof(sgInitTable) / sizeof(PTOBJECTINIT)");
    void* pLocal4 = sub_0000000140D99D20((D2GameStrc*)pArg1, pArg4);
    if ((unsigned long long)(unsigned int)pLocal1->n15C < 81 && ((long long*)g_00000001499D73C0)[(unsigned int)pLocal1->n15C])
    {
        Object_140D8F5E0_2 tLocal5;
        tLocal5.p00 = pArg1;
        tLocal5.p08 = pArg2;
        tLocal5.p10 = pArg4;
        tLocal5.p18 = pLocal4;
        tLocal5.p20 = pLocal1;
        tLocal5.n28 = nArg5;
        tLocal5.n2C = nArg6;
        ((void (*)(void*))((void*)((long long*)g_00000001499D73C0)[(unsigned int)pLocal1->n15C]))(&tLocal5);
    }
    UnitSetObjectActivator((UNIT*)pArg2, 0xFFFFFFFF);
    nLocal2 = UnitGetMode((UNIT const*)pArg2);
    sub_00000001409F4720((UNIT*)pArg2, pLocal1->a85[nLocal2]);
    if (pLocal1->nFD && !sub_00000001409F56D0(pArg2))
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal4, 14);
        if (!nLocal6)
        {
            nLocal2 = 2;
            UNITS_ChangeAnimMode(pArg2, nLocal2);
        }
    }
    sub_00000001409FF260((Object_1409FF260*)pArg2, sub_0000000140D93A20(pArg1));
}
