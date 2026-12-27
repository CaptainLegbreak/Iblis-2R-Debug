// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2ItemDropStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_140C0D5F0;
struct Object_140C0E3E0_1;
struct Object_140C0F3A0;
struct Object_140E79820;
struct UNIT;
struct Object_140C0F6B0;
struct Object_140C0F6B0_3;
struct Object_140C0F6B0
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemDropStrc
{
    char _unk0x00[0x40];
    int nQuality;                       // 0x40
};
struct Object_140C0F6B0_3
{
    char _unk0x00[0x100];
    unsigned short n100;                // 0x100
};

extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
extern unsigned char g_0000000149E9FCD8;   // 0x0000000149E9FCD8
extern unsigned char g_0000000149E9FCD9;   // 0x0000000149E9FCD9
extern unsigned char g_0000000149E9FCDA;   // 0x0000000149E9FCDA
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
void sub_0000000140A3FA40(UNIT*, unsigned short);   // 0x0000000140A3FA40
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int sub_0000000140A45860(UNIT*);   // 0x0000000140A45860
int sub_0000000140A45950(UNIT*);   // 0x0000000140A45950
int sub_0000000140A46670(UNIT*);   // 0x0000000140A46670
int sub_0000000140A46730(UNIT*);   // 0x0000000140A46730
int sub_0000000140A467F0(UNIT*);   // 0x0000000140A467F0
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140C0D5F0(UNIT**, Object_140C0D5F0*);   // 0x0000000140C0D5F0
int sub_0000000140C0D7B0(D2GameStrc*, UNIT*, D2ItemDropStrc*);   // 0x0000000140C0D7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C0E3E0(D2GameStrc*, UNIT*, Object_140C0E3E0_1*);   // 0x0000000140C0E3E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C0E740(UNIT*, D2ItemDropStrc*);   // 0x0000000140C0E740
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_AssignSpecialPropertiesForFormat(void*, void*, void*);   // 0x0000000140C0ED00
int ITEMS_RollItemQuality(UNIT*, D2ItemDropStrc*);   // 0x0000000140C0ED60
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_ResetToNormalQuality(void*, D2ItemDropStrc*, Object_140C0F3A0*, int);   // 0x0000000140C0F3A0
// iblis: differs the types here are placeholders, and the code is the same
int ITEMS_ResetToSuperiorQuality(D2GameStrc*, D2ItemDropStrc*, UNIT**, unsigned int*);   // 0x0000000140C0F440
int sub_0000000140C0F510(void*, D2ItemDropStrc*, UNIT**, int*);   // 0x0000000140C0F510
int sub_0000000140C0F5E0(void*, D2ItemDropStrc*, UNIT**, int*);   // 0x0000000140C0F5E0
unsigned short sub_0000000140E79470(void*, int, int, int, int, int, int);   // 0x0000000140E79470
unsigned short ITEMS_RollTemperedItemAffix(void*, int);   // 0x0000000140E79510
int D2GAME_RollRareItem(void*, void*);   // 0x0000000140E79560
int sub_0000000140E79720(void*, void*, void*);   // 0x0000000140E79720
// iblis: differs the result is used here
int ITEMS_RollSuperiorItem(UNIT*, D2ItemDropStrc*);   // 0x0000000140E79780
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E797D0(void*, void*);   // 0x0000000140E797D0
int sub_0000000140E79820(UNIT*, Object_140E79820*);   // 0x0000000140E79820

// 0x0000000140C0F6B0
int ITEMMODE_AssignItemQualityAndProperties(D2GameStrc* pArg1, Object_140C0F6B0* pArg2, D2ItemDropStrc* pArg3)
{
#line 1405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg2->p00 && UnitGetType((UNIT*)pArg2->p00) == 4, "*phItem && UnitGetType(*phItem) == UNIT_ITEM");
    if (!pArg2->p00 || UnitGetType((UNIT*)pArg2->p00) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x582);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C0F6B0_3* ptItemStats = (Object_140C0F6B0_3*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    sub_0000000140A3FA40((UNIT*)pArg2->p00, 0);
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        sub_0000000140A3FBE0((UNIT*)pArg2->p00, 0, nLocal4);
        sub_0000000140A3FD80((UNIT*)pArg2->p00, 0, nLocal4);
    }
    sub_0000000140A3FF10((UNIT*)pArg2->p00, 0);
    sub_0000000140A400A0((UNIT*)pArg2->p00, 0);
    int nLocal5 = ITEMS_RollItemQuality((UNIT*)pArg2->p00, (D2ItemDropStrc*)pArg3);
    if (pArg3->nQuality)
    {
        nLocal5 = pArg3->nQuality;
    }
    if (g_0000000149E9FCD4)
    {
        nLocal5 = 4;
    }
    else
    {
        if (g_0000000149E9FCD5)
        {
            nLocal5 = 6;
        }
        else
        {
            if (g_0000000149E9FCD6)
            {
                nLocal5 = 7;
            }
            else
            {
                if (g_0000000149E9FCD7)
                {
                    nLocal5 = 5;
                }
                else
                {
                    if (g_0000000149E9FCD8)
                    {
                        nLocal5 = 3;
                    }
                    else
                    {
                        if (g_0000000149E9FCD9)
                        {
                            nLocal5 = 1;
                        }
                        else
                        {
                            if (g_0000000149E9FCDA)
                            {
                                nLocal5 = 2;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_0000000140A3F8B0((UNIT*)pArg2->p00, nLocal5);
    if (sub_0000000140A46730((UNIT*)pArg2->p00))
    {
        if (sub_0000000140A45950((UNIT*)pArg2->p00))
        {
            sub_0000000140A3F8B0((UNIT*)pArg2->p00, 7);
        }
        else
        {
            if (!sub_0000000140A48C70(pArg2->p00))
            {
                sub_0000000140A3F8B0((UNIT*)pArg2->p00, 4);
            }
        }
    }
    if (!sub_0000000140A46670((UNIT*)pArg2->p00))
    {
        switch (sub_0000000140A3F7E0((UNIT*)pArg2->p00))
        {
        case 6:
            sub_0000000140A3F8B0((UNIT*)pArg2->p00, 4);
        }
    }
    if (sub_0000000140A45860((UNIT*)pArg2->p00))
    {
        sub_0000000140A3F8B0((UNIT*)pArg2->p00, 7);
    }
    if (sub_0000000140A467F0((UNIT*)pArg2->p00))
    {
        sub_0000000140A3F8B0((UNIT*)pArg2->p00, 2);
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg2->p00))
    {
        int nLocal6;
    case 1:
    {
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140E797D0(pArg2->p00, pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 2:
        ITEMS_AssignSpecialPropertiesForFormat(pArg1, pArg2->p00, pArg3);
        break;
    case 3:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!ITEMS_RollSuperiorItem((UNIT*)pArg2->p00, (D2ItemDropStrc*)pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 6:
    {
        sub_0000000140A3FF10((UNIT*)pArg2->p00, 0);
        sub_0000000140A400A0((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!D2GAME_RollRareItem(pArg2->p00, pArg3) && !sub_0000000140C0F510(pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality((D2GameStrc*)pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 4:
    {
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140C0D5F0((UNIT**)pArg2, (Object_140C0D5F0*)pArg3) && !ITEMS_ResetToSuperiorQuality((D2GameStrc*)pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 7:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140C0D7B0((D2GameStrc*)pArg1, (UNIT*)pArg2->p00, (D2ItemDropStrc*)pArg3))
        {
            if (sub_0000000140A47440((UNIT*)pArg2->p00) && sub_0000000140A4A770((UNIT*)pArg2->p00) >= 1)
            {
                int nLocal7 = 3;
                int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2->p00, 72, 0);
                int nLocal9 = STATLIST_GetUnitBaseStat((UNIT*)pArg2->p00, 73, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 * 3 < 255 ? nLocal8 * 3 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal9 * 3 < 255 ? nLocal9 * 3 : 255, 0);
            }
            if (!sub_0000000140C0F5E0(pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, &nLocal6) && !sub_0000000140C0F510(pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality((D2GameStrc*)pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
            {
                ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            }
        }
        break;
    }
    case 8:
    {
        sub_0000000140A3FF10((UNIT*)pArg2->p00, 0);
        sub_0000000140A400A0((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140E79820((UNIT*)pArg2->p00, (Object_140E79820*)pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 9:
    {
        sub_0000000140A3FF10((UNIT*)pArg2->p00, 0);
        sub_0000000140A400A0((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        unsigned short nLocal10 = ITEMS_RollTemperedItemAffix(pArg2->p00, 1);
        unsigned short nLocal11 = ITEMS_RollTemperedItemAffix(pArg2->p00, 0);
        if (!nLocal10 || !nLocal11)
        {
            ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            break;
        }
        sub_0000000140A3FF10((UNIT*)pArg2->p00, nLocal10);
        sub_0000000140A400A0((UNIT*)pArg2->p00, nLocal11);
        break;
    }
    case 5:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140E79720(pArg1, pArg2->p00, pArg3))
        {
            if (sub_0000000140A47440((UNIT*)pArg2->p00) && sub_0000000140A4A770((UNIT*)pArg2->p00) >= 1)
            {
                int nLocal12 = 2;
                int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2->p00, 72, 0);
                int nLocal14 = STATLIST_GetUnitBaseStat((UNIT*)pArg2->p00, 73, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal13 << 1 < 255 ? nLocal13 << 1 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal14 << 1 < 255 ? nLocal14 << 1 : 255, 0);
            }
            if (!sub_0000000140C0F510(pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality((D2GameStrc*)pArg1, (D2ItemDropStrc*)pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
            {
                ITEMS_ResetToNormalQuality(pArg1, (D2ItemDropStrc*)pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            }
        }
        break;
    }
    case 0:
    default:
        return 0;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg2->p00) <= 0 || sub_0000000140A3F7E0((UNIT*)pArg2->p00) >= 10)
    {
        return 0;
    }
    if (sub_0000000140A4A770((UNIT*)pArg2->p00) >= 100)
    {
        sub_0000000140C0E740((UNIT*)pArg2->p00, (D2ItemDropStrc*)pArg3);
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg2->p00))
    {
    case 1:
    case 2:
    case 3:
        sub_0000000140C0E3E0((D2GameStrc*)pArg1, (UNIT*)pArg2->p00, (Object_140C0E3E0_1*)pArg3);
    }
    if (sub_0000000140A4A770((UNIT*)pArg2->p00) >= 100)
    {
        switch (sub_0000000140A3F7E0((UNIT*)pArg2->p00))
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        case 9:
        {
            int nLocal15 = ptItemStats->n100;
            if (nLocal15)
            {
                unsigned short nLocal16 = sub_0000000140E79470(pArg2->p00, 0, 1, 0, 1, 0, nLocal15);
                if (nLocal16 > 0)
                {
                    sub_0000000140A3FA40((UNIT*)pArg2->p00, nLocal16);
                    void* pLocal17 = sub_000000014095E190(pArg1->gameVersion, nLocal16);
                    sub_0000000140B1AF00(0, 0, pArg2->p00, pLocal17, 0, 0);
                }
            }
        }
        }
    }
    return 1;
}
