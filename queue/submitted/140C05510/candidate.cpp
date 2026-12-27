// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2SeedStrc;
struct D2StatListExStrc;
struct Object_140C0F6B0;
struct D2GameStrc;
struct D2ItemDropStrc;
struct UNIT;
struct Object_140C05510;
struct D2ItemCreateStrc;
struct Object_140C05510
{
    void* p00;                          // 0x00
};
struct D2ItemCreateStrc
{
    char _unk0x00[0x18];
    int nItemLevel;                     // 0x18
    char _unk0x1C[0x48];
    int n64;                            // 0x64
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0xE0];
    int nE0;                            // 0xE0
    char _unk0xE4[0x3C];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0x18];
    unsigned char n13A;                 // 0x13A
    unsigned char bQuestDifficulty;     // 0x13B
};

void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the caller takes 8 bytes
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A46A90(UNIT*);   // 0x0000000140A46A90
int sub_0000000140A46BB0(UNIT*);   // 0x0000000140A46BB0
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
void sub_0000000140B1C5C0(UNIT*);   // 0x0000000140B1C5C0
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
void sub_0000000140C0D0E0(UNIT*);   // 0x0000000140C0D0E0
void sub_0000000140C0D200(UNIT*);   // 0x0000000140C0D200
int ITEMMODE_AssignItemQualityAndProperties(D2GameStrc*, Object_140C0F6B0*, D2ItemDropStrc*);   // 0x0000000140C0F6B0
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_RollVarInvGfx(void*);   // 0x0000000140C10400

// 0x0000000140C05510
int D2GAME_InitItemStats(D2GameStrc* pArg1, Object_140C05510* pArg2, D2ItemCreateStrc* pArg3, int nArg4)
{
    if (ITEMSGetType(pArg2->p00) == 4)
    {
        int nLocal1 = 1;
        if (pArg3)
        {
            int nLocal2 = pArg3->nItemLevel;
            nLocal1 = sub_0000000140A3ED60(UNITS_GetSeed((UNIT*)pArg2->p00), pArg3->nItemLevel * 5) + nLocal2;
            if (nLocal1 <= 0)
            {
                nLocal1 = 1;
            }
            if (pArg3->n64 > 0)
            {
                nLocal1 = pArg3->n64;
            }
        }
        sub_0000000140BC3370((UNIT*)pArg2->p00, 14, nLocal1);
    }
    else
    {
        if (sub_0000000140A45FC0(pArg2->p00))
        {
            int nLocal3 = sub_0000000140A46A90((UNIT*)pArg2->p00);
#line 1730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal3 >= 0, "nMinStack >= 0");
            int nLocal4 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal4 >= 0, "nMaxStack >= 0");
            int nLocal5 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal4 - nLocal3) + nLocal3;
#line 1734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal5 >= 0, "nQuantity >= 0");
            nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
            if (pArg3 && pArg3->n64 > 0)
            {
                nLocal5 = pArg3->n64;
            }
            sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal5, 0);
        }
        else
        {
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x6D0));
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            unsigned int nLocal7;
            unsigned int nLocal8;
            if (ITEMSIsA((UNIT*)pArg2->p00, 50))
            {
                sub_00000001409127B0((UNIT*)pArg2->p00, 20, ptItemStats->n120, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 67, -ptItemStats->nE0, 0);
                nLocal7 = ptItemStats->n121;
                nLocal8 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal7 >> 1) + (nLocal7 >> 1);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
                sub_0000000140C0D0E0((UNIT*)pArg2->p00);
            }
            else
            {
                if (ITEMSIsA((UNIT*)pArg2->p00, 45))
                {
                    if (sub_0000000140A45060((UNIT*)pArg2->p00))
                    {
                        int nLocal9 = sub_0000000140A46A90((UNIT*)pArg2->p00);
                        int nLocal10 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
                        unsigned int nLocal11 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal10 - nLocal9) + nLocal9;
                        if (pArg3 && pArg3->n64 > 0)
                        {
                            nLocal11 = pArg3->n64;
                        }
#line 1770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(nLocal11 >= 0, "nQuantity >= 0");
                        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
                        if (sub_0000000140A48C70(pArg2->p00))
                        {
                            nLocal11 = 1;
                        }
                        sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal11, 0);
                    }
                    nLocal7 = ptItemStats->n121;
                    nLocal8 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal7 >> 1) + (nLocal7 >> 1);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
                    sub_0000000140C0D200((UNIT*)pArg2->p00);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 68, -ptItemStats->nE0, 0);
                }
                else
                {
                    if (sub_0000000140A45060((UNIT*)pArg2->p00))
                    {
                        int nLocal12 = sub_0000000140A46A90((UNIT*)pArg2->p00);
                        int nLocal13 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
                        int nLocal14 = sub_0000000140A46BB0((UNIT*)pArg2->p00);
                        if (nLocal14 < nLocal12 || !nLocal14)
                        {
                            nLocal14 = nLocal12 > nLocal13 ? nLocal12 : nLocal13;
                        }
                        unsigned int nLocal15 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal14 - nLocal12) + nLocal12;
                        if (pArg3 && pArg3->n64 > 0)
                        {
                            nLocal15 = pArg3->n64;
                        }
                        if (sub_0000000140A48C70(pArg2->p00))
                        {
                            nLocal15 = 1;
                        }
#line 1810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(nLocal15 >= 0, "nQuantity >= 0");
                        nLocal15 = nLocal15 < 1 ? 1 : nLocal15;
                        sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal15, 0);
                    }
                    switch (ITEMSGetType(pArg2->p00))
                    {
                    case 11:
                        sub_0000000140B1C5C0((UNIT*)pArg2->p00);
                    }
                }
            }
        }
    }
    ITEMS_RollVarInvGfx(pArg2->p00);
    int nLocal16 = 1;
    if (nArg4 && pArg3)
    {
        nLocal16 = ITEMMODE_AssignItemQualityAndProperties((D2GameStrc*)pArg1, (Object_140C0F6B0*)pArg2, (D2ItemDropStrc*)pArg3);
        D2ItemsTxt* pLocal17 = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x728));
        if (pLocal17 && pLocal17->n13A && pLocal17->bQuestDifficulty)
        {
            void* pLocal18 = sub_0000000140912D10((UNIT*)pArg2->p00, 0, 64);
            if (!pLocal18)
            {
                pLocal18 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x72E));
                sub_0000000140911120((UNIT*)pArg2->p00, (D2StatListExStrc*)pLocal18, 1);
            }
            StatListSetStat(pArg1->gameVersion, pLocal18, 356, pArg1->bDifficultyLevel, 0);
            ItemSetFlags((UNIT*)pArg2->p00, 16, 1);
        }
    }
    return nLocal16;
}
