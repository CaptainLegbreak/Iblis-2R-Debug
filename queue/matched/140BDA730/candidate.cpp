// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2GameStrc;
struct Object_1409F4B40;
struct Object_140D77610_1;
struct UNIT;
struct Object_140BDA730;
struct Object_140BDA730_1;
struct Object_140BDA730_2;
struct Object_140BDA730_3;
struct Object_140BDA730_4;
struct Object_140BDA730_6;
struct Object_140BDA730
{
    int n00;                            // 0x00
};
struct Object_140BDA730_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9];
    unsigned char n12;                  // 0x12
};
#pragma pack(push, 1)
struct Object_140BDA730_2
{
    unsigned short n00;                 // 0x00
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
};
#pragma pack(pop)
struct Object_140BDA730_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
#pragma pack(push, 1)
struct Object_140BDA730_4
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    int n0E;                            // 0x0E
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140BDA730_6
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x14];
    int n20;                            // 0x20
    char _unk0x24[0x128];
    unsigned short n14C;                // 0x14C
    unsigned short n14E;                // 0x14E
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
int sub_0000000140BD9DD0(void*, void*, void*, unsigned int, int, int, void*);   // 0x0000000140BD9DD0
int sub_0000000140BDA620(D2GameStrc*, unsigned short, int);   // 0x0000000140BDA620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D77610(UNIT*, int, int, Object_140D77610_1*);   // 0x0000000140D77610
void sub_0000000140DEE160(UNIT*, unsigned short, int);   // 0x0000000140DEE160
void* sub_0000000140DF8450(D2GameStrc*, UNIT*, unsigned short, int, unsigned short, unsigned int, int);   // 0x0000000140DF8450
void MONSTER_DeleteEvents(void*, void*);   // 0x0000000140E03F00
void MONSTERAI_UpdateMercStatsAndSkills(void*, void*, void*, int);   // 0x0000000140E06E90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E07820(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BDA730
int PLRSAVE_ReadLegacyMerc(D2GameStrc* pArg1, void* pArg2, Object_140BDA730_1* pArg3, unsigned int nArg4, int nArg5, Object_140BDA730* pArg6)
{
    pArg6->n00 = 0;
    if (nArg4 == 71)
    {
        Object_140BDA730_2* pLocal2 = (Object_140BDA730_2*)pArg3;
        pArg3 = (Object_140BDA730_1*)(&pArg3->n08);
        nArg5 = (int)((long long)nArg5 - 8);
        if (pLocal2->n00 != 0x4D4A)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADFILE\n");
            return 14;
        }
        if (pLocal2->n02 && pLocal2->n06)
        {
            sub_0000000140DF8450((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal2->n06, pLocal2->n02, 0xFFFF, 0, 0);
        }
        pArg6->n00 = 8;
    }
    else
    {
        if ((unsigned long long)(long long)nArg5 < 1)
        {
            DebugTrace("Premature end of save data.");
            return 14;
        }
        if (!pArg3->n00)
        {
            pArg6->n00 = 1;
            return 0;
        }
        Object_140BDA730_3 tLocal3;
        tLocal3.p08 = pArg3;
        pArg6->n00 = 0;
        if ((unsigned long long)(long long)nArg5 < 18)
        {
            DebugTrace("Premature end of save data.");
            return 14;
        }
        Object_140BDA730_4* pLocal4 = (Object_140BDA730_4*)pArg3;
        pArg3 = (Object_140BDA730_1*)(&pArg3->n12);
        int nLocal5 = pLocal4->n02 & 0x10000;
        int nLocal6 = pLocal4->n0C;
        Object_140BDA730_6* ptMercStats = (Object_140BDA730_6*)sub_0000000140A8CB10((unsigned char)pArg1->gameVersion, pArg1->gameVersion != (E8)1, nLocal6, 1);
        if (!ptMercStats)
        {
            DebugTrace("Unable to load merc.");
            return 14;
        }
        if (nArg4 <= 89)
        {
            pLocal4->n0E = sub_0000000140BDA620((D2GameStrc*)pArg1, pLocal4->n0C, pLocal4->n0E);
        }
        pLocal4->n0A = (unsigned short)(pLocal4->n0A + ptMercStats->n14C);
        if (pLocal4->n0A > ptMercStats->n14E)
        {
            pLocal4->n0A = ptMercStats->n14C;
        }
        void* pLocal8 = sub_0000000140DF8450((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal4->n0A, pLocal4->n06, pLocal4->n0C, ptMercStats->n08, nLocal5);
        if (!pLocal8)
        {
            pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
            return 0;
        }
        tLocal3.n18 = pLocal4->n06;
        tLocal3.n1C = pLocal4->n0A;
        tLocal3.n20 = pLocal4->n0C;
        sub_0000000140D77610((UNIT*)pArg2, 7, UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x167C), (Object_140D77610_1*)(&tLocal3.n18));
        tLocal3.n10 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal9 = DATATBLS_GetMaxLevel((unsigned char)pArg1->gameVersion, 0);
        int nLocal10 = 1;
        unsigned int nLocal11 = pLocal4->n0E;
        if ((unsigned int)StatsGetCurrentStat((UNIT*)pLocal8, 13, 0) < nLocal11)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal8, 13, nLocal11, 0);
        }
        sub_0000000140DEE160((UNIT*)pLocal8, 13, nLocal11);
        while (true)
        {
            int nLocal12 = pLocal4->n0C;
            ptMercStats = (Object_140BDA730_6*)sub_0000000140A8CB10((unsigned char)pArg1->gameVersion, pArg1->gameVersion != (E8)1, nLocal12, nLocal10);
#line 5781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT(ptMercStats, "ptMercStats");
            int nLocal13 = nLocal10 + 1;
            if (nLocal13 > nLocal9)
            {
                break;
            }
            unsigned int nLocal14 = sub_0000000140B007E0(nLocal13, ptMercStats->n20);
            if (nLocal11 < nLocal14)
            {
                break;
            }
            nLocal10 = nLocal13;
        }
        MONSTERAI_UpdateMercStatsAndSkills(pArg1, pArg2, pLocal8, nLocal10);
#line 5798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(UNITS_GetInventory((Object_1409F4B40*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x16A6), "UnitGetInventoryEx(hMerc, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave.cpp\", 5798u)");
        if (nLocal5)
        {
            sub_00000001409F3A00(pLocal8, 0x10000, 1);
            SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal8, 12);
            MONSTER_DeleteEvents(pArg1, pLocal8);
        }
        nArg5 -= sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
        int nLocal1 = sub_0000000140BD9DD0(pArg1, pLocal8, pArg3, nArg4, nArg5, 0, &tLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        pArg3 = (Object_140BDA730_1*)(&((char*)pArg3)[tLocal3.n00]);
        sub_0000000140C633E0(pArg1, pLocal8, 0, 0);
        sub_0000000140C64C70(pArg1, pLocal8, 0);
        STATLIST_SetUnitStat((UNIT*)pLocal8, 6, StatsGetCurrentMaxHP((UNIT*)pLocal8), 0);
        sub_0000000140E07820((D2GameStrc*)pArg1, (UNIT*)pArg2, 1);
        pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
    }
    return 0;
}
