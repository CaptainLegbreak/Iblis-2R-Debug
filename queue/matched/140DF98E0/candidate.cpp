// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14095E090_1;
struct Object_1409F4B40;
struct Object_140A74310;
struct D2GameStrc;
struct Object_140D7E850_1;
struct UNIT;
struct D2ItemsTxt;
struct Object_140DF98E0_2;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    E8 gameVersion;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x88];
    unsigned int n88;                   // 0x88
    unsigned int n8C;                   // 0x8C
    char _unk0x90[0x11C];
    unsigned int n1AC;                  // 0x1AC
    unsigned int n1B0;                  // 0x1B0
};
struct Object_140DF98E0_2
{
    unsigned char n00;                  // 0x00
};

void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void* sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
// iblis: differs the caller takes 8 bytes
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4940(void*, int);   // 0x00000001409F4940
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
void* sub_0000000140C07050(UNIT*, int, D2GameStrc*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void* sub_0000000140D7E850(Object_140D7E850_1*);   // 0x0000000140D7E850
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DF5870(void*, UNIT*, UNIT*);   // 0x0000000140DF5870
bool sub_0000000140DF98C0(void*);   // 0x0000000140DF98C0
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0

// 0x0000000140DF98E0
void* D2GAME_NPC_GenerateStoreItem(void* hNPC, unsigned int nArg2, D2GameStrc* ptGame, int nArg4, int nArg5, int nArg6, int nArg7)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(hNPC, "hNPC");
    int nLocal2;
    D2ItemsTxt* pLocal1 = (D2ItemsTxt*)DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, nArg2, (Object_14095E090_1*)(&nLocal2));
    unsigned int nLocal3 = nArg2;
    if (ptGame->bDifficultyLevel > 0 && nArg7 > 25)
    {
        if (ptGame->bDifficultyLevel == 1)
        {
            void* pLocal4 = sub_0000000140D7E850((Object_140D7E850_1*)ptGame);
            unsigned int nLocal5 = sub_0000000140A20210(pLocal4, 0x186A0);
            if (nLocal5 < (unsigned int)((nArg6 << 6) + 0xFA0) && pLocal1->n88 && pLocal1->n88 != 0x20202020)
            {
                DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, pLocal1->n88, (Object_14095E090_1*)(&nLocal2));
                nLocal3 = pLocal1->n88;
            }
            else
            {
                if (pLocal1->n1AC != 0x20787878)
                {
                    DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, pLocal1->n1AC, (Object_14095E090_1*)(&nLocal2));
                    nLocal3 = pLocal1->n1AC;
                }
            }
        }
        else
        {
            void* pLocal6 = sub_0000000140D7E850((Object_140D7E850_1*)ptGame);
            unsigned int nLocal7 = sub_0000000140A20210(pLocal6, 0x186A0);
            if (ptGame->gameVersion != (E8)1 && nLocal7 < (unsigned int)((nArg6 << 4) + 1000) && pLocal1->n8C && pLocal1->n8C != 0x20202020)
            {
                DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, pLocal1->n8C, (Object_14095E090_1*)(&nLocal2));
                nLocal3 = pLocal1->n8C;
            }
            else
            {
                if (nLocal7 < (unsigned int)((nArg6 << 7) + 0x1388) && pLocal1->n88 != 0x20202020 && pLocal1->n88)
                {
                    DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, pLocal1->n88, (Object_14095E090_1*)(&nLocal2));
                    nLocal3 = pLocal1->n88;
                }
            }
            if (pLocal1->n1B0 != 0x20787878)
            {
                DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, pLocal1->n1B0, (Object_14095E090_1*)(&nLocal2));
                nLocal3 = pLocal1->n1B0;
            }
        }
    }
    void* pLocal8 = 0;
    int nLocal9 = 0;
    do
    {
        int nLocal10 = 0;
        int nLocal11;
        do
        {
            nLocal11 = 1;
            pLocal8 = sub_0000000140C07050((UNIT*)hNPC, nLocal2, (D2GameStrc*)ptGame, 4, nArg5, 0, 1, nArg6, 0, 0, 0);
            unsigned char nLocal13;
            Object_140DF98E0_2* pLocal14;
            int nLocal12;
            if (sub_0000000140A3F7E0((UNIT*)pLocal8) == 1 && (nLocal12 = sub_0000000140A40920((UNIT*)pLocal8), nLocal13 = (unsigned char)ptGame->gameVersion, pLocal14 = (Object_140DF98E0_2*)sub_000000014095E940(nLocal13, nLocal12), !sub_0000000143776CB0((char*)(&pLocal14->n00), (char*)"Cracked")))
            {
                ITEMS_RemoveFromAllPlayers(ptGame, pLocal8);
                pLocal8 = 0;
                nLocal11 = 0;
            }
            ++nLocal10;
        } while (!nLocal11 && nLocal10 < 5);
        if (!nLocal11)
        {
            return 0;
        }
        if (nLocal3 != sub_0000000140A41D30((UNIT*)pLocal8))
        {
            ITEMS_RemoveFromAllPlayers(ptGame, pLocal8);
            nArg5 = 2;
            pLocal8 = 0;
        }
        else
        {
            nLocal9 = 2;
        }
        ++nLocal9;
    } while (nLocal9 < 2);
    if (pLocal8)
    {
        unsigned char nLocal15 = (unsigned char)sub_0000000140DF98C0(pLocal8);
        if (nLocal15 == 255)
        {
            ITEMS_RemoveFromAllPlayers(ptGame, pLocal8);
            return 0;
        }
        sub_0000000140DF5870(ptGame, (UNIT*)pLocal8, 0);
        int nLocal16 = sub_00000001409F8DC0((UNIT*)hNPC, nLocal15, ptGame->gameVersion != (E8)1);
        void* pLocal17 = UNITS_GetInventory((Object_1409F4B40*)hNPC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 327);
        int nLocal19;
        int nLocal18;
        if (!sub_0000000140A6B630((Object_140A74310*)pLocal17, (UNIT*)pLocal8, nLocal16, &nLocal18, &nLocal19, nLocal15))
        {
            void* pLocal21;
            int nLocal20;
            if (nLocal15 == 1 && (nLocal20 = sub_00000001409F8DC0((UNIT*)hNPC, 2, ptGame->gameVersion != (E8)1), pLocal21 = UNITS_GetInventory((Object_1409F4B40*)hNPC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 329), sub_0000000140A6B630((Object_140A74310*)pLocal21, (UNIT*)pLocal8, nLocal20, &nLocal18, &nLocal19, 2)))
            {
                nLocal15 = 2;
            }
            else
            {
                ITEMS_RemoveFromAllPlayers(ptGame, pLocal8);
                return 0;
            }
        }
        UNITS_ChangeAnimMode(pLocal8, 0);
        sub_0000000140A3F3F0((UNIT*)pLocal8, 0);
        int nLocal22 = sub_00000001409F8DC0((UNIT*)hNPC, nLocal15, ptGame->gameVersion != (E8)1);
        int nLocal23 = nLocal19;
        int nLocal24 = nLocal18;
        void* pLocal25 = UNITS_GetInventory((Object_1409F4B40*)hNPC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 339);
        INVENTORY_PlaceItemAtInventoryPage(pLocal25, pLocal8, nLocal24, nLocal23, nLocal22, 0, nLocal15);
        ItemSetFlags((UNIT*)pLocal8, 16, 1);
        sub_00000001409F8860((UNIT*)hNPC, 1);
        if (nArg4)
        {
            sub_00000001409F4940(pLocal8, 1);
            int nLocal26 = sub_00000001409F7610(pLocal8);
            int nLocal27 = nLocal26;
            int nLocal28 = nLocal27;
            int nLocal29 = nLocal28;
            int nLocal30 = nLocal29;
            int nLocal31 = sub_0000000140A3F330((UNIT*)pLocal8);
            int nLocal32 = sub_0000000140A43D20((UNIT*)pLocal8);
            int nLocal33 = UnitGetMode((UNIT const*)pLocal8);
            sub_0000000140DD98E0(ptGame, hNPC, pLocal8, sub_0000000140A4B040(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 345) != 0, 0, nLocal33, nLocal32, nLocal31, nLocal30);
            sub_00000001409F4940(pLocal8, 0);
        }
    }
    return pLocal8;
}
