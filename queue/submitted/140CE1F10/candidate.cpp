// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2StatListExStrc;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140D0B370;
struct Object_140D0F5A0_2;
struct Object_140D25AC0_2;
struct Object_140D2DE70_2;
struct Object_140D3D9D0_2;
struct Object_140D61160_2;
struct UNIT;
struct Object_140CE1F10;
struct Object_140CE1F10_1;
struct Object_140CE1F10_2;
struct Object_140CE1F10_3;
struct Object_140CE1F10_4;
struct Object_140CE1F10_4;
struct Object_140CE1F10_6;
struct Object_140CE1F10_7;
struct Object_140CE1F10_8;
struct Object_140CE1F10_9;
struct Object_140CE1F10_10;
struct Object_140CE1F10_11;
struct Object_140CE1F10_13;
struct Object_140CE1F10_14;
#pragma pack(push, 1)
struct Object_140CE1F10
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned int n09;                   // 0x09
    unsigned int n0D;                   // 0x0D
    int n11;                            // 0x11
};
#pragma pack(pop)
struct Object_140CE1F10_1
{
    void* _unk0x00[4];
};
struct Object_140CE1F10_2
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_3
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_4
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_6
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_7
{
    void* _unk0x00[3];
};
struct Object_140CE1F10_8
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_9
{
    void* _unk0x00[2];
};
struct Object_140CE1F10_10
{
    void* _unk0x00[5];
};
struct Object_140CE1F10_11
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140CE1F10_13
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140CE1F10_14
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the caller takes 8 bytes
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
int ITEMMODE_PlaceCursorItemInBelt(void*, void*, int, int, unsigned char);   // 0x0000000140C63EA0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_RechargeItem(void*, void*, void*);   // 0x0000000140C656A0
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C7C240(D2ClientStrc*, unsigned char);   // 0x0000000140C7C240
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD490(int);   // 0x0000000140CCD490
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
int sub_0000000140CD89C0(D2GameStrc*, void*, int, int);   // 0x0000000140CD89C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CF7840(void*);   // 0x0000000140CF7840
void* sub_0000000140CFE9F0(void*, void*, void*, void*);   // 0x0000000140CFE9F0
void* sub_0000000140D01310(void*, void*, void*);   // 0x0000000140D01310
void* sub_0000000140D02230(void*, void*, void*);   // 0x0000000140D02230
void* sub_0000000140D03ED0(void*, void*, void*, void*, void*);   // 0x0000000140D03ED0
void* sub_0000000140D08030(void*, void*, void*, void*, void*);   // 0x0000000140D08030
void* sub_0000000140D0B370(Object_140D0B370*, unsigned char, void*);   // 0x0000000140D0B370
void sub_0000000140D0BF10(void*);   // 0x0000000140D0BF10
bool sub_0000000140D0C0B0(void*);   // 0x0000000140D0C0B0
void* sub_0000000140D0C0F0(void*);   // 0x0000000140D0C0F0
int sub_0000000140D0F5A0(Object_140D0F5A0_2*);   // 0x0000000140D0F5A0
int sub_0000000140D25AC0(Object_140D25AC0_2*);   // 0x0000000140D25AC0
int sub_0000000140D2DE70(Object_140D2DE70_2*);   // 0x0000000140D2DE70
int sub_0000000140D3D9D0(Object_140D3D9D0_2*);   // 0x0000000140D3D9D0
int sub_0000000140D61160(Object_140D61160_2*);   // 0x0000000140D61160
void* sub_0000000140D764F0(void*);   // 0x0000000140D764F0
void sub_0000000140D76650(void*, void*);   // 0x0000000140D76650
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140CE1F10
int sub_0000000140CE1F10(D2GameStrc* pArg1, void* pArg2, Object_140CE1F10* pArg3, unsigned char nArg4, Object_140CE1F10_11* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000140CD89C0((D2GameStrc*)pArg1, pArg2, pArg3->n01, pArg3->n05);
    if (nLocal1 != 3)
    {
        Object_140CE1F10_1 tLocal2;
        return sub_0000000140D3D9D0((Object_140D3D9D0_2*)sub_0000000140D03ED0(&tLocal2, &pArg1, &pArg2, &pArg3, &nLocal1));
    }
    int nLocal3 = pArg3->n01;
    int nLocal4 = pArg3->n05;
    void* pLocal5;
    if (sub_0000000140CCD560(pArg3->n09))
    {
        Object_140CE1F10_2 tLocal6;
        pLocal5 = sub_0000000140A6A060((Object_140A6A060*)(&tLocal6), sub_0000000140CCD560(pArg3->n09));
    }
    else
    {
        int nLocal7 = sub_0000000140CCD490(pArg3->n11);
        int nLocal8 = nLocal7;
        int nLocal9 = sub_0000000140CCD530(pArg3->n0D);
        Object_140CE1F10_3 tLocal10;
        pLocal5 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal10), nLocal9, nLocal8);
    }
    void* pLocal11 = pLocal5;
    Object_140CE1F10_4 tLocal12;
    tLocal12 = *(Object_140CE1F10_4*)pLocal11;
    Object_140CE1F10_6 tLocal13;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal13));
    if (pArg3->n09 && (pArg3->n0D != 255 || pArg3->n11 != pArg3->n09))
    {
        Object_140CE1F10_7 tLocal14;
        return sub_0000000140D0F5A0((Object_140D0F5A0_2*)sub_0000000140CFE9F0(&tLocal14, &pArg1, &pArg2, &pArg3));
    }
    if (UnitIsDead((UNIT*)pArg2) || StatsGetState_1409D1C80((UNIT*)pArg2, 54))
    {
        Object_140CE1F10_8 tLocal15;
        return sub_0000000140D25AC0((Object_140D25AC0_2*)sub_0000000140D01310(&tLocal15, &pArg1, &pArg2));
    }
    if (!ITEMMODE_MoveItems(pArg2, &tLocal12, &tLocal13, &nLocal4, &nLocal3, (void*)1, (void*)1, 0))
    {
        Object_140CE1F10_9 tLocal16;
        return sub_0000000140D2DE70((Object_140D2DE70_2*)sub_0000000140D02230(&tLocal16, &pArg1, &pArg2));
    }
    int added = ITEMMODE_PlaceCursorItemInBelt(pArg1, pArg2, pArg3->n01, pArg3->n05, 0);
#line 5589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(added, "added");
    if (!added)
    {
        unsigned char restoredInserted = (unsigned char)ITEMMODE_EquipCursorItem(pArg2, &tLocal13, &nLocal3, (void*)1, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&restoredInserted);
        }
#line 5595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(restoredInserted, "restoredInserted");
        Object_140CE1F10_10 tLocal19;
        return sub_0000000140D61160((Object_140D61160_2*)sub_0000000140D08030(&tLocal19, &pArg1, &pArg2, &pArg3, &restoredInserted));
    }
    void* pLocal20 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, pArg3->n05);
    if (ITEMSDataTestFlagsDebug((UNIT*)pLocal20, 0x4000000, 0x15E7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"))
    {
        if (!nArg4 || ITEMS_GetRunesTxtRecordFromItem(pLocal20) != pArg5->p00)
        {
            void* rune = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, pArg3->n01);
            if (!nArg4)
            {
                sub_0000000140B99950((D2GameStrc*)pArg1);
            }
            pArg5->p00 = ITEMS_GetRunesTxtRecordFromItem(pLocal20);
            ItemSetFlags((UNIT*)pLocal20, 0x4000000, 0);
            sub_0000000140A3FBE0((UNIT*)pLocal20, 0, 0);
            void* pLocal22 = operator new(24);
            void* pLocal25;
            if (pLocal22)
            {
                void* pLocal23 = sub_0000000140912D10((UNIT*)pLocal20, 171, 64);
                unsigned char nLocal24 = pArg1->gameVersion;
                pLocal25 = sub_0000000140D0B370((Object_140D0B370*)pLocal22, nLocal24, pLocal23);
            }
            else
            {
                pLocal25 = 0;
            }
            sub_0000000140D76650(pArg6, pLocal25);
#line 5619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(sub_0000000140D0C0B0(pArg6), "runewordStats");
            sub_00000001409160B0_Forward((UNIT*)pLocal20, ((Object_140CE1F10_13*)sub_0000000140D0C0F0(pArg6))->p10);
#line 5621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(!sub_0000000140912D10((UNIT*)pLocal20, 171, 64), "!StatsGetListWithStateOrFlag(item, UNIT_STATE_RUNEWORD, STATSLIST_ITEM_MASK)");
            void* pLocal26;
            sub_0000000140CF7840(&pLocal26);
            void* pLocal27 = operator new(24);
            void* pLocal30;
            if (pLocal27)
            {
                void* pLocal28 = sub_0000000140912D10((UNIT*)rune, 0, 64);
                unsigned char nLocal29 = pArg1->gameVersion;
                pLocal30 = sub_0000000140D0B370((Object_140D0B370*)pLocal27, nLocal29, pLocal28);
            }
            else
            {
                pLocal30 = 0;
            }
            sub_0000000140D76650(&pLocal26, pLocal30);
            sub_00000001409160B0_Forward((UNIT*)pLocal20, ((Object_140CE1F10_13*)sub_0000000140D0C0F0(&pLocal26))->p10);
            sub_0000000140D0BF10(&pLocal26);
            rune = sub_0000000140A6B520(UNITS_GetInventory((Object_1409F4B40*)pLocal20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x15FF), (UNIT*)rune);
#line 5632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(rune, "rune");
            unsigned char success = (unsigned char)ITEMMODE_EquipCursorItem(pArg2, &tLocal13, &nLocal3, (void*)1, 0);
#line 5634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(success, "success");
            if (false)
            {
                sub_0000000140BBFFF0(&success);
            }
            return nArg4 ? 1 : 4;
        }
        else
        {
            Object_140CE1F10_14* originalRunewordStats = (Object_140CE1F10_14*)sub_0000000140D764F0(pArg6);
#line 5641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(!sub_0000000140D0C0B0(pArg6), "!runewordStats");
#line 5642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(originalRunewordStats, "originalRunewordStats");
            void* pLocal33 = operator new(24);
            void* pLocal36;
            if (pLocal33)
            {
                void* pLocal34 = sub_0000000140912D10((UNIT*)pLocal20, 171, 64);
                unsigned char nLocal35 = pArg1->gameVersion;
                pLocal36 = sub_0000000140D0B370((Object_140D0B370*)pLocal33, nLocal35, pLocal34);
            }
            else
            {
                pLocal36 = 0;
            }
            sub_0000000140D76650(pArg6, pLocal36);
#line 5644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(sub_0000000140D0C0B0(pArg6), "runewordStats");
            sub_00000001409160B0_Forward((UNIT*)pLocal20, ((Object_140CE1F10_13*)sub_0000000140D0C0F0(pArg6))->p10);
            int nLocal37 = 0;
            void* pLocal38 = sub_0000000140913120((UNIT*)pLocal20, &nLocal37);
            if (pLocal38)
            {
                sub_0000000140916380(pLocal38, pLocal20);
            }
            sub_0000000140911120((UNIT*)pLocal20, (D2StatListExStrc*)originalRunewordStats->p10, 1);
            if (pLocal38)
            {
                sub_0000000140912FC0((UNIT*)pLocal38, (UNIT*)pLocal20, nLocal37);
            }
#line 5666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(ITEMSDataTestFlagsDebug((UNIT*)pLocal20, 0x4000000, 0x1622, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"), "ITEMSDataTestFlagsDebug(item, ITEM_FLAG_RUNEWORD, 5666u, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrMsg.cpp\")");
#line 5667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(sub_0000000140912D10((UNIT*)pLocal20, 171, 64) == originalRunewordStats->p10, "StatsGetListWithStateOrFlag(item, UNIT_STATE_RUNEWORD, STATSLIST_ITEM_MASK) == originalRunewordStats->list");
            D2GAME_RechargeItem(pArg1, pArg2, pLocal20);
            sub_0000000140C7C240(UnitGetClient((UNIT*)pArg2), 41);
        }
    }
    sub_0000000140C633E0(pArg1, pArg2, 0, 0);
    ItemSetFlags((UNIT*)pLocal20, 0x4000, 0);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    sub_00000001409F8860((UNIT*)pLocal20, 1);
    void* pLocal39 = pArg2;
    void* pLocal40 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C7D2F0(pLocal40, (UNIT*)pLocal39);
    int nLocal41 = sub_00000001409F7610(pLocal20);
    int nLocal42 = nLocal41;
    int nLocal43 = nLocal42;
    int nLocal44 = nLocal43;
    int nLocal45 = sub_0000000140A3F330((UNIT*)pLocal20);
    int nLocal46 = sub_0000000140A43D20((UNIT*)pLocal20);
    int nLocal47 = UnitGetMode((UNIT const*)pLocal20);
    void* pLocal48 = pArg2;
    void* pLocal49 = pArg1;
    sub_0000000140DD98E0(pLocal49, pLocal48, pLocal20, 1, 0, nLocal47, nLocal46, nLocal45, nLocal44);
    sub_0000000140C7C240(UnitGetClient((UNIT*)pArg2), 6);
    return 0;
}
