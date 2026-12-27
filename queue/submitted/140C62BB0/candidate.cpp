// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2InventoryStrc;
struct ItemData;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6CA10;
struct Object_140C62BB0;
struct Object_140C62BB0_2;
struct Object_140C62BB0_3;
struct Object_140C62BB0_4;
struct Object_140C62BB0_5;
struct Object_140C62BB0_6;
struct Object_140C62BB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct UNIT
{
    char _unk0x00[0x8];
    int dwId;                           // 0x08
};
struct Object_140C62BB0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140C62BB0_3
{
    char _unk0x00[8];
};
struct Object_140C62BB0_4
{
    char _unk0x00[8];
};
struct Object_140C62BB0_5
{
    char _unk0x00[8];
};
struct Object_140C62BB0_6
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000145D23984;   // 0x0000000145D23984
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_00000001409143F0(UNIT*);   // 0x00000001409143F0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void sub_0000000140C64B10(UNIT*, void*);   // 0x0000000140C64B10
void sub_0000000140C72EF0(void*, void*);   // 0x0000000140C72EF0
bool sub_0000000140C94700(void*, void*, int, void*, void*, void*);   // 0x0000000140C94700
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C62BB0
void D2GAME_ITEMS_UpdateTransferredProperties(void* pArg1, UNIT* pArg2, void* hUnit, int nArg4, int nArg5)
{
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (!UnitGetType((UNIT*)hUnit) && StatsGetState_1409D1C80((UNIT*)hUnit, 7))
    {
        return;
    }
    Object_140C62BB0 tLocal1;
    tLocal1.n00 = pArg2->dwId;
    if (sub_00000001409F3980((UNIT*)hUnit, 0x80000000))
    {
        tLocal1.n20 = sub_0000000140C94950(pArg1, hUnit, 9, tLocal1.n00);
        ((Object_140C62BB0_2*)UnitGetItemData((UNIT*)pArg2))->n44 = tLocal1.n20;
        Object_140C62BB0_3 tLocal2;
        sub_0000000140C72EF0(&tLocal2, &tLocal1);
        Object_140C62BB0_4 tLocal3;
        sub_000000014055CEF0(&tLocal3, g_0000000145D23984);
        Object_140C62BB0_5 tLocal4;
        sub_000000014055CEF0(&tLocal4, g_0000000145D23984);
        sub_0000000140C94700(pArg1, hUnit, 9, &tLocal2, &tLocal3, &tLocal4);
        if (sub_0000000140561840(&tLocal4))
        {
            sub_00000001409F65C0((UNIT*)pArg2, ((Object_140C62BB0_6*)sub_0000000140562960(&tLocal4))->n00);
        }
        sub_000000014055D6A0(&tLocal4);
        sub_000000014055D6A0(&tLocal3);
        sub_000000014055D6A0(&tLocal2);
    }
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)hUnit, 9, tLocal1.n00);
    if (hUnit != sub_0000000140913120((UNIT*)pArg2, 0))
    {
        return;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg2) == 5)
    {
        sub_0000000140B2A730((UNIT*)hUnit, (UNIT*)pArg2, 1, 0);
    }
    tLocal1.n10 = UnitGetType((UNIT*)hUnit);
    tLocal1.p08 = 0;
    tLocal1.p18 = 0;
    if (!tLocal1.n10)
    {
        tLocal1.p18 = UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 1010);
    }
    if (tLocal1.n10 == 1)
    {
        tLocal1.p18 = sub_0000000140ADD250((UNIT*)hUnit);
    }
    if (tLocal1.p18)
    {
        tLocal1.p08 = sub_0000000140A6CA10((Object_140A6CA10*)tLocal1.p18);
    }
    int nLocal5 = 1;
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 256, 1022, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !nArg4)
    {
        nLocal5 = 0;
    }
    if (nLocal5)
    {
        sub_0000000140916380(hUnit, pArg2);
    }
    if (sub_00000001409FF3C0((UNIT*)hUnit) && tLocal1.p08 && ITEMSIsA((UNIT*)pArg2, 45) && tLocal1.p08 != pArg2)
    {
        nLocal5 = 1;
        if (ITEMSDataTestFlagsDebug((UNIT*)tLocal1.p08, 256, 0x40B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !nArg4)
        {
            nLocal5 = 0;
        }
        if (nLocal5 && sub_0000000140913120((UNIT*)tLocal1.p08, 0))
        {
            sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)tLocal1.p08, 1);
        }
    }
    if (UnitGetMode((UNIT const*)pArg2) == 2 || (!UnitGetMode((UNIT const*)pArg2) && !sub_0000000140A43D20((UNIT*)pArg2)))
    {
        sub_0000000140C64B10((UNIT*)hUnit, pArg2);
    }
    if (nArg5)
    {
        sub_00000001409143F0((UNIT*)hUnit);
    }
}
