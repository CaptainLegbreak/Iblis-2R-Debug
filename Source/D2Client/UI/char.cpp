// Source/D2Client/UI/char.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14039B4A0_1;
struct Object_140A8D820_1;
struct Object_143FBE470;
struct Object_143FBE470_1;
struct Object_143FBE470_4;
struct Object_143FBE470_5;
struct Object_143FBE470_6;
struct Object_143FBE470_7;
struct Object_143FBE470_8;
struct Object_143FBE470_9;
struct Object_143FBE830;
struct Object_143FBE830_1;
struct Object_143FBE830_4;
struct Object_143FBE830_5;
struct Object_143FBE830_6;
struct Object_143FBE830_7;
struct Object_143FBE830_8;
struct Object_143FBE830_9;
struct Object_143FBECA0;
struct Object_143FBEED0;
struct Object_143FBEED0_1;
struct Object_143FBF0A0;
struct Value;


struct Object_143FBE470
{
    Object_143FBE470() = default; Object_143FBE470(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143FBE470_1
{
    void* _unk0x00[2];
};
struct Object_143FBE470_4
{
    unsigned char n00;                  // 0x00
    E8 n01;                             // 0x01
};
struct Object_143FBE470_5
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
    char _unk0x88[0x74];
    unsigned short aFC[1];
};
struct Object_143FBE470_6
{
    long long _unk0x00[1];
};
struct Object_143FBE470_7
{
    int n00;                            // 0x00
};
struct Object_143FBE470_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2C];
};
struct Object_143FBE470_9
{
    int n00;                            // 0x00
};
struct Object_143FBE830
{
    Object_143FBE830() = default; Object_143FBE830(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143FBE830_1
{
    void* _unk0x00[2];
};
struct Object_143FBE830_4
{
    unsigned char n00;                  // 0x00
    E8 n01;                             // 0x01
};
struct Object_143FBE830_5
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
    char _unk0x88[0x74];
    unsigned short aFC[1];
};
struct Object_143FBE830_6
{
    long long _unk0x00[1];
};
struct Object_143FBE830_7
{
    int n00;                            // 0x00
};
struct Object_143FBE830_8
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x28];
};
struct Object_143FBE830_9
{
    long long _unk0x00[7];
};
struct Object_143FBECA0
{
    int n00;                            // 0x00
};
struct Object_143FBEED0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143FBEED0
{
    Object_143FBEED0_1 a00[32];
};
struct Object_143FBF0A0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Value
{
    ~Value();   // 0x0000000140446210
    void* _unk0x00[1];
};




static int sub_0000000143FBEED0(void* hUnit);
static int sub_0000000143FBF0A0(UNIT* pArg1, int nArg2);


// 0x0000000143FBE470
int sub_0000000143FBE470(int nArg1)
{
    if (!nArg1)
    {
        return 0;
    }
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = UnitGetControl(nLocal1);
    int nLocal3 = 100;
    Object_143FBE470 tLocal5;
    Object_143FBE470_1 tLocal4;
    tLocal5 = *(Object_143FBE470*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal4), pLocal2);
    Object_143FBE470 tLocal6;
    tLocal6 = tLocal5;
    Object_143FBE470_4* pLocal7 = (Object_143FBE470_4*)(&tLocal6);
    int nLocal8 = sub_0000000143FBF450(pLocal7->n00);
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(nLocal8 < 3, "difficultyLevel < (3)");
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal2);
    short nLocal10 = (short)sub_0000000140488EC0(nLocal1);
    Object_143FBE470_5* ptStats = (Object_143FBE470_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal9, nLocal10));
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    int nLocal12 = (short)ptStats->aFC[nLocal8];
    void* pLocal13 = UnitGetRoom((UNIT*)pLocal2);
    if (pLocal13)
    {
        int nLocal14 = RoomGetLevelID((ROOM*)pLocal13);
        Object_143FBE470_6 tLocal15;
        sub_000000014036B600(&tLocal15, nLocal14);
        if (has_value(&tLocal15))
        {
            nLocal12 = ((Object_143FBE470_7*)value(&tLocal15))->n00 > nLocal12 ? ((Object_143FBE470_7*)value(&tLocal15))->n00 : nLocal12;
        }
        sub_0000000140446210(&tLocal15);
    }
    Object_143FBE470_8 tLocal16 = {};
    DATATBLS_CalculateMonsterStatsByLevel(nLocal9, nLocal10, sub_000000014036B170(), nLocal8, nLocal12, 2, (Object_140A8D820_1*)(&tLocal16), 0);
    int nLocal17 = tLocal16.n08;
    if (ptStats->n87 != 1 && pLocal7->n01 == (E8)1 && pLocal7->n00)
    {
        nLocal17 = nLocal17 * 10 / 12;
    }
    nArg1 = sub_0000000143FBF0A0((UNIT*)pLocal2, nArg1);
    if (nLocal17 < 0)
    {
        nArg1 -= nLocal17;
        nLocal17 = 0;
    }
    if (nArg1 < 0)
    {
        nLocal17 -= nArg1;
        nArg1 = 0;
    }
    if (nArg1 || nLocal17)
    {
        nLocal3 = nArg1 * 100 / (nArg1 + nLocal17);
    }
    int nLocal18 = StatsGetCurrentStat((UNIT*)pLocal2, 12, 0);
    nLocal3 = (nLocal3 << 1) * nLocal18 / (nLocal18 + nLocal12);
    int nLocal19 = 95;
    int nLocal20 = 5;
    nLocal3 = ((Object_143FBE470_9*)sub_0000000140352A80(&nLocal3, &nLocal20, &nLocal19))->n00;
    return nLocal3;
}

// 0x0000000143FBE830
int sub_0000000143FBE830()
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = UnitGetControl(nLocal1);
    int nLocal3 = 100;
    int nLocal4 = UNITS_GetDefense(pLocal2);
    nLocal4 += StatsGetCurrentStat((UNIT*)pLocal2, 33, 0);
    Object_143FBE830_1 tLocal5;
    Object_143FBE830 tLocal6;
    tLocal6 = *(Object_143FBE830*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal5), pLocal2);
    Object_143FBE830 tLocal7;
    tLocal7 = tLocal6;
    Object_143FBE830_4* pLocal8 = (Object_143FBE830_4*)(&tLocal7);
    int nLocal9 = sub_0000000143FBF450(pLocal8->n00);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(nLocal9 < 3, "nDifficultyLevel < (3)");
    unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pLocal2);
    short nLocal11 = (short)sub_0000000140488EF0(nLocal1);
    Object_143FBE830_5* pLocal12 = (Object_143FBE830_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal10, nLocal11));
    if (!pLocal12)
    {
        return 0;
    }
    int nLocal13 = (short)pLocal12->aFC[nLocal9];
    void* pLocal14 = UnitGetRoom((UNIT*)pLocal2);
    if (pLocal14)
    {
        int nLocal15 = RoomGetLevelID((ROOM*)pLocal14);
        Object_143FBE830_6 tLocal16;
        sub_000000014036B600(&tLocal16, nLocal15);
        if (has_value(&tLocal16))
        {
            nLocal13 = ((Object_143FBE830_7*)value(&tLocal16))->n00 > nLocal13 ? ((Object_143FBE830_7*)value(&tLocal16))->n00 : nLocal13;
        }
        ((Value*)(&tLocal16))->Value::~Value();
    }
    Object_143FBE830_8 tLocal17 = {};
    DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 8, (Object_140A8D820_1*)(&tLocal17), 0);
    int nLocal18 = tLocal17.n0C;
    if (!nLocal18)
    {
        Object_143FBE830_9 tLocal19 = {};
        *(Object_143FBE830_9*)(&tLocal17) = tLocal19;
        DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 16, (Object_140A8D820_1*)(&tLocal17), 0);
        nLocal18 = tLocal17.n0C;
    }
    if (!nLocal18)
    {
        Object_143FBE830_9 tLocal20 = {};
        *(Object_143FBE830_9*)(&tLocal17) = tLocal20;
        DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 32, (Object_140A8D820_1*)(&tLocal17), 0);
        nLocal18 = tLocal17.n0C;
    }
    if (pLocal12->n87 != 1 && pLocal8->n01 == (E8)1 && pLocal8->n00)
    {
        nLocal18 = nLocal18 * 10 / 15;
    }
    if (nLocal4 < 0)
    {
        nLocal18 -= nLocal4;
        nLocal4 = 0;
    }
    if (nLocal18 < 0)
    {
        nLocal4 -= nLocal18;
        nLocal18 = 0;
    }
    if (nLocal18 || nLocal4)
    {
        nLocal3 = nLocal18 * 100 / (nLocal18 + nLocal4);
    }
    int nLocal21 = nLocal13;
    int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal2, 12, 0);
    nLocal3 = (nLocal3 << 1) * nLocal21 / (nLocal21 + nLocal22);
    return nLocal3;
}

// 0x0000000143FBECA0
int sub_0000000143FBECA0(int nArg1, void* pArg2)
{
    int nLocal1 = 95;
    int nLocal2 = 5;
    nArg1 = ((Object_143FBECA0*)sub_0000000140352A80(&nArg1, &nLocal2, &nLocal1))->n00;
    int nLocal3 = UnitGetControlIndex();
    void* pLocal4 = UnitGetControl(nLocal3);
    int nLocal5 = UNITS_GetBlockRate((UNIT*)pLocal4, !sub_000000014036B040());
    if (nLocal5 <= 0)
    {
        nLocal5 = sub_0000000143FBEED0(pLocal4);
        if (nLocal5 > 0)
        {
            int nLocal6;
            COMPOSIT_GetWeaponClassId((UNIT*)pLocal4, UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp", 130), &nLocal6, -1, 1);
            if (nLocal6 != 13)
            {
                nLocal5 = 0;
            }
        }
    }
    short nLocal7 = (short)((unsigned short(*)(int))sub_0000000140488EF0)(nLocal3);
    D2MonStatsTxt* statsTable = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal4), nLocal7));
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(statsTable, "statsTable");
    if (nLocal5)
    {
        return sub_0000000141611170(pArg2, (void*)128, StrGetStringById(0x2779), nLocal5, sub_00000001404D02D0(StrGetStringById(statsTable->wNameStr)), nArg1);
    }
    return sub_0000000141610DE0(pArg2, (void*)128, StrGetStringById(0x2778), sub_00000001404D02D0(StrGetStringById(statsTable->wNameStr)), nArg1);
}

// 0x0000000143FBEED0
static int sub_0000000143FBEED0(void* hUnit)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = UnitGetInventoryEx((UNIT*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp", 68);
    if (pLocal4)
    {
        pLocal2 = sub_0000000140A6C8B0(pLocal4, 4);
        pLocal3 = sub_0000000140A6C8B0(pLocal4, 5);
    }
    Object_143FBEED0 tLocal6;
    int nLocal5 = sub_0000000140916770((UNIT*)hUnit, 348, &tLocal6, 32);
    int nLocal1 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        int nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
        int nLocal9 = tLocal6.a00[nLocal7].n04;
        if (nLocal8 <= 0)
        {
            nLocal1 = nLocal9;
        }
        else
        {
            if (pLocal3 && ITEMSIsA((UNIT*)pLocal3, nLocal8))
            {
                if (nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
            else
            {
                if (pLocal2 && ITEMSIsA((UNIT*)pLocal2, nLocal8) && nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000143FBF0A0
static int sub_0000000143FBF0A0(UNIT* pArg1, int nArg2)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"), 161);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_143FBF0A0* pLocal3 = (Object_143FBF0A0*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
        if (pLocal3)
            nArg2 += pLocal3->n38;
    }
    return nArg2;
}

// 0x0000000143FBF450
int sub_0000000143FBF450(unsigned char nArg1)
{
    int nLocal1 = nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((unsigned char)nLocal1 == nArg1 && ((int(*)(int*))sub_0000000140340C30)(&nLocal1) == ((int(*)(void*))sub_00000001403EBCF0)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}

