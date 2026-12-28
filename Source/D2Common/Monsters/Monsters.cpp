// Source/D2Common/Monsters/Monsters.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 37 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/MonstersPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2SkillsTxt_inDC0E0;
struct Object_14095E090_1;
struct Object_140ADB6F0;
struct Object_140ADB6F0_1;
struct Object_140ADB7C0;
struct Object_140ADB9C0;
struct Object_140ADBBB0;
struct Object_140ADBC60;
struct Object_140ADBD30;
struct Object_140ADBEE0;
struct Object_140ADC0E0;
struct Object_140ADC300;
struct Object_140ADC300_1;
struct Object_140ADC300_2;
struct Object_140ADC300_3;
struct Object_140ADCE90;
struct Object_140ADCE90_1;
struct Object_140ADCFD0;
struct Object_140ADD070;
struct Object_140ADD130;
struct Object_140ADD1C0;
struct Object_140ADD250;
struct Object_140ADD320;
struct Object_140ADD320_1;
struct Object_140ADD550;
struct Object_140ADD550_1;
struct Object_140ADD870;
struct Object_140ADD940;
struct Object_140ADDA40;
struct Object_140ADDC80;
struct Source_140ADDB10;

enum { MONMODE_DEATH = 0, MONMODE_DEAD = 12 };
enum class Byte : unsigned char {};

struct D2SkillsTxt_inDC0E0
{
    char _unk0x00[0x110];
    short nSummon;                          // 0x110
    char _unk0x112[0x1];
    char bSummonMode;                       // 0x113
};
struct Object_140ADB6F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140ADB6F0_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140ADB7C0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140ADB9C0
{
    char _unk0x00[0x13F];
    unsigned char n13F;                 // 0x13F
};
struct Object_140ADBBB0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ADBC60
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ADBD30
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ADBEE0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ADC0E0
{
    char _unk0x00[0x54];
    short n54;                              // 0x54
    char c56;                               // 0x56
    char c57;                               // 0x57
    char c58;                               // 0x58
};
struct Object_140ADC300
{
    int n00;                            // 0x00
};
struct Object_140ADC300_1
{
    int n00;                            // 0x00
};
struct Object_140ADC300_2
{
    int n00;                            // 0x00
};
struct Object_140ADC300_3
{
    int n00;                            // 0x00
};
struct Object_140ADCE90
{
    int n00;                            // 0x00
};
struct Object_140ADCE90_1
{
    int n00;                            // 0x00
};
struct Object_140ADCFD0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140ADD070
{
    char _unk0x00[0x80];
    short n80;                              // 0x80
    short n82;                              // 0x82
};
struct Object_140ADD130
{
    char _unk0x00[0x80];
    short n80;                          // 0x80
};
struct Object_140ADD1C0
{
    char _unk0x00[0x82];
    short n82;                              // 0x82
};
struct Object_140ADD250
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ADD320
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    char _unk0x88[0x74];
    short anFC[1];                          // 0xFC
};
struct Object_140ADD320_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140ADD550
{
    char _unk0x00[0x1E];
    short an1E[1];                          // 0x1E
    char _unk0x20[0x1B];
    unsigned char n3B;                      // 0x3B
    char _unk0x3C[0x2];
    short an3E[1];                          // 0x3E
};
struct Object_140ADD550_1
{
    char _unk0x00[0x34];
    short n34;                              // 0x34
    char _unk0x36[0xC6];
    short anFC[1];                          // 0xFC
};
struct Object_140ADD870
{
    char _unk0x00[0x32];
    unsigned short n32;                     // 0x32
};
struct Object_140ADD940
{
    char _unk0x00[0x32];
    unsigned short n32;                     // 0x32
    unsigned short n34;                     // 0x34
    unsigned short n36;                     // 0x36
    unsigned short n38;                     // 0x38
};
struct Object_140ADDA40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_140ADDC80
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Source_140ADDB10
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[1];
    int n108;                           // 0x108
    char _unk0x10C[0x5668 - 0x10C];
    int n5668;                          // 0x5668
};

extern int g_0000000145CECAF0[];   // 0x0000000145CECAF0
extern bool g_00000001499AC280[];   // 0x00000001499AC280
extern char g_0000000145CECB40[];   // 0x0000000145CECB40
extern char g_0000000145CECB68[];   // 0x0000000145CECB68
extern char g_0000000145CECD00[];   // 0x0000000145CECD00
extern int g_0000000145CECD60[];   // 0x0000000145CECD60
extern unsigned int gdwBitMasks[];   // 0x0000000146016440





// 0x0000000140ADB6F0
int sub_0000000140ADB6F0(UNIT* pArg1, Object_140ADB6F0* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    if (pArg2->n04 == 0 || pArg2->n00 >= 16)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 0x408);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADB6F0_1* pLocal3 = (Object_140ADB6F0_1*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    return pLocal3->an104[pArg2->n00 >> 3] & gdwBitMasks[pArg2->n00 & 7];
}

// 0x0000000140ADB7C0
int sub_0000000140ADB7C0(UNIT* hUnit, int nArg2)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hUnit);
    unsigned int nLocal1 = UnitGetMode((UNIT const*)hUnit);
    if (nArg2 != 0)
    {
        int nLocal2;
        if (nLocal1 == 14)
            nLocal2 = hUnit->nSeqCurrentFrame >> 8;
        else
            nLocal2 = hUnit->nSeqCurrentFramePrecise >> 8;
        Object_140ADB7C0* monsterInfo = (Object_140ADB7C0*)UnitGetMonsterData(hUnit);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT(monsterInfo != nullptr);
        int nLocal3 = monsterInfo->n2C;
        monsterInfo->n2C = nLocal2;
        int nLocal4 = ((int(*)(void*))sub_00000001409F5CC0)(hUnit);
        if (nLocal4 == 0)
            return -1;
        if (nLocal3 == -1)
        {
            if (nLocal4 != 1 && nLocal4 != 2)
                return -1;
        }
        else
        {
            unsigned char nLocal5 = 0;
            for (int nLocal6 = nLocal3 + 1; nLocal6 <= nLocal2; ++nLocal6)
            {
                int nLocal7 = UNITS_GetEventFrameInfo(hUnit, nLocal6);
                if (nLocal7 == 1 || nLocal7 == 2)
                {
                    nLocal5 = 1;
                    break;
                }
            }
            if (!nLocal5)
                return -1;
        }
    }
    int nLocal8 = g_0000000145CECAF0[(int)nLocal1];
    if (nLocal8 == 0)
        return -1;
    int nLocal9 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 108);
    unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)hUnit);
    long long nLocal11 = (long long)DATATBLS_GetMonStatsTxtRecord(nLocal10, nLocal9);
    short* pLocal12 = (short*)(nLocal11 + (long long)nLocal8);
    return *pLocal12;
}

// 0x0000000140ADB9C0
bool sub_0000000140ADB9C0(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return false;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = ((void*)sub_00000001403A8F70((UNIT*)pArg1));
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        unsigned char nLocal4 = ((unsigned char*)pLocal2)[nLocal3];
        unsigned int nLocal5 = sub_0000000140B19760((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal3 + 0), nLocal4);
        if (nLocal5 && nLocal5 != 0x2074696C && nLocal5 != 0x2064656D && nLocal5 != 0x20797668)
        {
            int nLocal7;
            Object_140ADB9C0* pLocal6 = (Object_140ADB9C0*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), nLocal5, (Object_14095E090_1*)(&nLocal7));
            if (pLocal6 && pLocal6->n13F > nLocal1)
            {
                nLocal1 = pLocal6->n13F;
            }
        }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140ADBAE0
bool sub_0000000140ADBAE0(unsigned char nArg1)
{
    return g_00000001499AC280[(unsigned long long)(unsigned int)nArg1];
}

// 0x0000000140ADBB40
void sub_0000000140ADBB40(unsigned char nArg1, int* pArg2, int* pArg3)
{
    *pArg2 = g_0000000145CECB40[(unsigned long long)(unsigned int)nArg1];
    *pArg3 = g_0000000145CECB68[(unsigned long long)(unsigned int)nArg1];
}

// 0x0000000140ADBB90
int MonsterUtilTestModeMove(void* pArg1, int nArg2)
{
    return 0;
}

// 0x0000000140ADBBB0
int MONSTERS_IsDemon(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 286);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADBBB0* pLocal3 = (Object_140ADBBB0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[5])
        return 1;
    return 0;
}

// 0x0000000140ADBC60
int MONSTERS_IsUndead(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 309);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADBC60* pLocal3 = (Object_140ADBC60*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[3] || pLocal3->an3C[1] & gdwBitMasks[4])
        return 1;
    return 0;
}

// 0x0000000140ADBD30
int MONSTERS_IsBoss(Object_140ADBD30* pArg1, UNIT* hUnit)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    if (!pArg1)
    {
        int nLocal1 = UnitGetClassEx(hUnit, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 336);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
        pArg1 = (Object_140ADBD30*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pArg1)
            return 0;
    }
    return pArg1->an3C[0] & gdwBitMasks[6];
}

// 0x0000000140ADBE10
unsigned char sub_0000000140ADBE10(void* pArg1, void* pArg2)
{
    short nLocal1 = UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 350);
    bool bLocal2 = nLocal1 >= 546 && nLocal1 <= 550;
    if (!bLocal2)
        return MONSTERS_IsBoss((Object_140ADBD30*)pArg1, (UNIT*)pArg2) ? true : false;
    return 0;
}

// 0x0000000140ADBEB0
int sub_0000000140ADBEB0(UNIT* pArg1, int nArg2)
{
    if (pArg1)
        return UnitGetType(pArg1);
}

// 0x0000000140ADBEE0
int sub_0000000140ADBEE0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 236);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADBEE0* pLocal3 = (Object_140ADBEE0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 1;
    if (pLocal3->an3C[1] & gdwBitMasks[2])
        return 1;
    if (UnitTestFlag(pArg1, (unsigned int)0x80000000))
        return 1;
    return 0;
}

// 0x0000000140ADBFD0
int MONSTERS_IsDead(UNIT* pUnit)
{
    if (UnitGetType(pUnit) != UNIT_MONSTER)
        return 0;

    switch (UnitGetMode(pUnit))
    {
    case MONMODE_DEATH:
    case MONMODE_DEAD:
        return 1;
    default:
        return 0;
    }
}

// 0x0000000140ADC020
int MONSTERS_IsPrimeEvil(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 731);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return MonsterClassTestFlag(nLocal2, nLocal1, 7);
}

// 0x0000000140ADC090
unsigned char sub_0000000140ADC090(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    return StatsGetState(pArg1, 189) ? true : false;
}

// 0x0000000140ADC0E0
int sub_0000000140ADC0E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7)
{
    if (nArg2 != 0 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 412);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADC0E0* pLocal3 = (Object_140ADC0E0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3)
            return -1;
        int nLocal4 = pLocal3->n54;
        if (pArg6)
            *pArg6 = UnitGetGameX(pArg1) + pLocal3->c56;
        if (pArg7)
            *pArg7 = UnitGetGameY(pArg1) + pLocal3->c57;
        if (pArg5)
        {
            *pArg5 = pLocal3->c58;
            if (*pArg5 < 0 || *pArg5 >= 16)
                *pArg5 = 1;
        }
        return nLocal4;
    }
    else
    {
        D2SkillsTxt_inDC0E0* pLocal5 = (D2SkillsTxt_inDC0E0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
        if (!pLocal5)
            return -1;
        if (pLocal5->nSummon < 0 || pLocal5->nSummon >= DataTablesGetMonsterCount(UnitGetGameVersion((UNIT const*)pArg1)))
            return -1;
        if (pArg6)
            *pArg6 = UnitGetGameX(pArg1);
        if (pArg7)
            *pArg7 = UnitGetGameY(pArg1);
        if (pArg5)
        {
            *pArg5 = pLocal5->bSummonMode;
            if (*pArg5 < 0 || *pArg5 >= 16)
                *pArg5 = 1;
        }
        return pLocal5->nSummon;
    }
}

// 0x0000000140ADC300
void MONSTERS_GetMinionSpawnInfo(void* pArg1, Object_140ADC300* pArg2, Object_140ADC300_1* pArg3, Object_140ADC300_2* pArg4, Object_140ADC300_3* pArg5, int nArg6, void* pfnSpawnClass)
{
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    switch ((int)sub_00000001403A8E10(nLocal2, nLocal1))
    {
        int nLocal5;
    case 206:
    {
        int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 484);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal4, nLocal3, 0, &nLocal5);
        int nLocal6 = nLocal5;
        int nLocal7 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 15);
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal8, nLocal7, nLocal6);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 3;
        pArg5->n00 = 1;
        break;
    }
    case 228:
    {
        int nLocal9 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 96);
        void* pLocal10 = UnitGetRoom((UNIT*)pArg1);
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADD550(nLocal11, (ROOM*)pLocal10, nLocal9);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        break;
    }
    case 267:
    {
        pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 6);
        void* pLocal12 = UnitGetPath((UNIT*)pArg1);
        pArg3->n00 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal12);
        pArg4->n00 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal12);
        pArg5->n00 = 8;
        break;
    }
    case 284:
    {
        int nLocal13 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 506);
        unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal14, nLocal13, 0, &nLocal5);
        int nLocal15 = nLocal5;
        int nLocal16 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 68);
        unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal17, nLocal16, nLocal15);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) + 8;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1);
        pArg5->n00 = 8;
        break;
    }
    case 321:
        if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 513) == 711)
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 712);
        }
        else
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 19);
        }
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1);
        pArg5->n00 = 1;
        break;
    case 334:
    {
        int nLocal18 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 522);
        unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal19, nLocal18, 0, &nLocal5);
        int nLocal20 = nLocal5;
        int nLocal21 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 114);
        unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal22, nLocal21, nLocal20);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) - 2;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) - 2;
        pArg5->n00 = 1;
        break;
    }
    case 298:
    {
        int nLocal23 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 530);
        unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal24, nLocal23, 0, &nLocal5);
        int nLocal25 = nLocal5;
        int nLocal26 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 301);
        unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal27, nLocal26, nLocal25);
        void* pLocal28 = UnitGetPath((UNIT*)pArg1);
        pArg3->n00 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal28);
        pArg4->n00 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal28);
        pArg5->n00 = 1;
        break;
    }
    case 484:
    {
        int nLocal29 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 539);
        unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal30, nLocal29, 0, &nLocal5);
        int nLocal31 = nLocal5;
        int nLocal32 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 453);
        unsigned char nLocal33 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal33, nLocal32, nLocal31);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 3;
        pArg5->n00 = 1;
        break;
    }
    case 526:
    case 528:
        if (pfnSpawnClass)
        {
            pArg2->n00 = ((int (*)(void*))pfnSpawnClass)(pArg1);
        }
        else
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 0);
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
            D2_ASSERT_TEXT(pfnSpawnClass, "pfnSpawnClass");
        }
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) + 2;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        break;
    case 537:
    {
        int nLocal34 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 563);
        unsigned char nLocal35 = UnitGetGameVersion((UNIT const*)pArg1);
        DATATBLS_GetMonsterChainInfo(nLocal35, nLocal34, 0, &nLocal5);
        int nLocal36 = nLocal5;
        int nLocal37 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 540);
        unsigned char nLocal38 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal38, nLocal37, nLocal36);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        SKILLS_GetPassiveState(pArg1, 146, 1);
        return;
    }
    case 544:
    {
        void* pLocal39 = UNITS_GetSeed((UNIT*)pArg1);
        if (pArg2->n00 != sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 570))
        {
            int nLocal40 = sub_0000000140491090((D2SeedStrc*)pLocal39, 2) + nArg6;
            int nLocal41 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 562);
            unsigned char nLocal42 = UnitGetGameVersion((UNIT const*)pArg1);
            pArg2->n00 = sub_0000000140ADEB60(nLocal42, nLocal41, nLocal40);
            int nLocal43 = UnitGetGameX((UNIT*)pArg1);
            pArg3->n00 = nLocal43 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            int nLocal44 = UnitGetGameY((UNIT*)pArg1);
            pArg4->n00 = nLocal44 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            pArg5->n00 = 4;
        }
        else
        {
            int nLocal45 = UnitGetGameX((UNIT*)pArg1);
            pArg3->n00 = nLocal45 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            int nLocal46 = UnitGetGameY((UNIT*)pArg1);
            pArg4->n00 = nLocal46 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            pArg5->n00 = 1;
        }
        break;
    }
    default:
        pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 0);
        pArg3->n00 = 0;
        pArg4->n00 = 0;
        pArg5->n00 = 1;
    }
}

// 0x0000000140ADCE90
void sub_0000000140ADCE90(void* pArg1, Object_140ADCE90* pArg2, Object_140ADCE90_1* pArg3)
{
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg1) == 1, "UnitGetType(hMonster) == UNIT_MONSTER");
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 761);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3;
    DATATBLS_GetMonsterChainInfo(nLocal2, nLocal1, 0, &nLocal3);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(nLocal3 < 4, "nIndex < scnDirectionTableSize");
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0, "nIndex >= 0");
    pArg2->n00 = ((int*)((void**)(void*)"" + nLocal3))[0];
    pArg3->n00 = ((int*)((void**)(void*)"" + nLocal3))[1];
}

// 0x0000000140ADCFD0
unsigned int MonsterIsHireable(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 778);
    int nLocal2;
    if (Byte(UnitGetGameVersion((UNIT const*)pArg1)) != Byte(1))
        nLocal2 = 1;
    else
        nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADCFD0* pLocal4 = (Object_140ADCFD0*)sub_0000000140A8CDB0(nLocal3, nLocal2, nLocal1);
    if (pLocal4)
        return pLocal4->n0C;
    return 0;
}

// 0x0000000140ADD070
void sub_0000000140ADD070(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 792);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD070* pLocal3 = (Object_140ADD070*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (pLocal3)
        {
            *pArg2 = pLocal3->n80;
            *pArg3 = pLocal3->n82;
            return;
        }
    }
    *pArg2 = -1;
    *pArg3 = -1;
}

// 0x0000000140ADD130
int sub_0000000140ADD130(void* pArg1)
{
    if (pArg1 && UnitGetType((UNIT*)pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 811);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD130* pLocal3 = (Object_140ADD130*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (pLocal3)
        {
            return pLocal3->n80;
        }
    }
    return -1;
}

// 0x0000000140ADD1C0
int sub_0000000140ADD1C0(UNIT* pArg1)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 826);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD1C0* pLocal3 = (Object_140ADD1C0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (pLocal3)
            return pLocal3->n82;
    }
    return -1;
}

// 0x0000000140ADD250
D2InventoryStrc* sub_0000000140ADD250(UNIT* pArg1)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 841);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD250* pLocal3 = (Object_140ADD250*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (pLocal3 && pLocal3->an3C[3] & gdwBitMasks[0] || MonsterIsHireable(pArg1))
            return UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 844);
    }
    return nullptr;
}

// 0x0000000140ADD320
void sub_0000000140ADD320(UNIT* hMonster, int nArg2, unsigned char nArg3)
{
    if (nArg2 != 0)
        return;
    if (!nArg3)
        return;
#line 871 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return;
    int nLocal1 = UnitGetClassEx(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 876);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    Object_140ADD320* pLocal3 = (Object_140ADD320*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    if (pLocal3->n87 == 1)
        return;
    Object_140ADD320_1* pLocal4 = (Object_140ADD320_1*)g_0000000145CECD00;
    for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5, ++pLocal4)
    {
        int nLocal6 = StatsGetCurrentStat(hMonster, pLocal4->n00, 0);
        int nLocal7;
        int div;
        if (nArg3 == 1)
        {
            nLocal7 = pLocal4->n04;
            div = pLocal4->n08;
        }
        else
        {
            nLocal7 = pLocal4->n0C;
            div = pLocal4->n10;
        }
#line 936 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT(div != 0);
        nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nLocal7, div, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 937);
        STATLIST_SetUnitStat(hMonster, pLocal4->n00, nLocal6, 0);
    }
    int nLocal8 = pLocal3->anFC[0] + nArg3 * 25;
    STATLIST_SetUnitStat(hMonster, 12, nLocal8, 0);
}

// 0x0000000140ADD550
int sub_0000000140ADD550(unsigned char nArg1, ROOM* pArg2, int nArg3)
{
    Object_140ADD550* pLocal1 = (Object_140ADD550*)DATATBLS_GetLevelsTxtRecord(nArg1, RoomGetLevelID(pArg2));
    if (!pLocal1->n3B)
        return nArg3;
    int nLocal2 = sub_00000001403A84D0(nArg1, nArg3);
    Object_140ADD550_1* pLocal3 = (Object_140ADD550_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nLocal2));
    if (!pLocal3)
        return nArg3;
    for (int nLocal4 = 0; nLocal4 < pLocal1->n3B; ++nLocal4)
    {
        int nLocal5 = pLocal1->an3E[nLocal4];
        if (sub_00000001403A84D0(nArg1, nLocal5) == nLocal2)
            return nLocal5;
    }
    int nLocal6 = pLocal3->n34;
    int nLocal7;
    DATATBLS_GetMonsterChainInfo(nArg1, nArg3, &nLocal7, nullptr);
    for (int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        if (nLocal6 < 0)
            return nArg3;
        pLocal3 = (Object_140ADD550_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nLocal6));
        if (!pLocal3)
            return nArg3;
        if (pLocal3->anFC[0] > pLocal1->an1E[0] + 1)
            return nArg3;
        nArg3 = nLocal6;
        nLocal6 = pLocal3->n34;
    }
    return nArg3;
}

// 0x0000000140ADD6F0
bool sub_0000000140ADD6F0(UNIT* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A8FA20(pArg1);
    return ((bool(*)(void*, int))sub_0000000140ADDC80)(pLocal1, nArg2);
}

// 0x0000000140ADD730
int sub_0000000140ADD730(int nArg1, int nArg2, int nArg3)
{
    if (nArg3 == 6 && nArg2 == 4)
    {
        return 12;
    }
    return ((int*)(g_0000000145CECD60 + nArg2))[0];
}

// 0x0000000140ADD780
int sub_0000000140ADD780(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
    while (!sub_000000014049F0B0(nArg1, nArg3, nLocal1))
    {
        switch (nLocal1)
        {
        case 15:
            nLocal1 = 2;
            break;
        case 9:
        case 10:
        case 11:
            nLocal1 = 8;
            break;
        case 5:
        case 7:
        case 8:
            nLocal1 = 4;
            break;
        case 1:
            return nLocal1;
        case 6:
            nLocal1 = 3;
            break;
        default:
            nLocal1 = 1;
        }
    }
    return nLocal1;
}

// 0x0000000140ADD870
void sub_0000000140ADD870(UNIT* monster, unsigned short nArg2)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER);
    if (!monster || UnitGetType(monster) != 1)
        return;
    Object_140ADD870* info = (*(Object_140ADD870**)&monster->uTypeData);
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(info);
    if (!info)
        return;
    info->n32 = nArg2;
}

// 0x0000000140ADD940
void sub_0000000140ADD940(UNIT* monster, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5)
{
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER);
    if (!monster || UnitGetType(monster) != 1)
        return;
    Object_140ADD940* info = (*(Object_140ADD940**)&monster->uTypeData);
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(info);
    if (!info)
        return;
    info->n32 = nArg2;
    info->n34 = nArg3;
    info->n36 = nArg4;
    info->n38 = nArg5;
}

// 0x0000000140ADDA40
void* sub_0000000140ADDA40(Object_140ADDA40* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140ADDA40 tLocal1;
    sub_0000000140ADE6F0(&tLocal1);
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    switch (Byte(nArg4))
    {
    case Byte(1):
        tLocal1.n00 = 0;
        break;
    case Byte(2):
        tLocal1.n00 = 1;
        break;
    case Byte(3):
        tLocal1.n00 = 2;
        break;
    default:
        tLocal1.n00 = 3;
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT_TEXT(!"Invalid diablo clone type", "!\"Invalid diablo clone type\"");
    }
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140ADDB10
Object_140ADDA40* sub_0000000140ADDB10(Object_140ADDA40* pArg1, Source_140ADDB10* pArg2)
{
    unsigned char n106 = pArg2->n106;
    bool b108;
    if (pArg2->n108 != 0)
        b108 = true;
    else
        b108 = false;
    bool b800;
    if ((pArg2->n5668 & 0x800) != 0)
        b800 = true;
    else
        b800 = false;
    *pArg1 = ((Object_140ADDA40(*)(unsigned char, unsigned char, unsigned char))sub_0000000140ADDA40)(b800, b108, n106);
    return pArg1;
}

// 0x0000000140ADDBC0
Object_140ADDA40* sub_0000000140ADDBC0(Object_140ADDA40* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    bool bLocal1 = sub_0000000140ADECA0(nArg2);
    bool bLocal2 = sub_000000014038FF30(nArg2);
    *pArg1 = ((Object_140ADDA40(*)(unsigned char, unsigned char, unsigned char))sub_0000000140ADDA40)(bLocal2, bLocal1, nArg3);
    return pArg1;
}

// 0x0000000140ADDC50
int sub_0000000140ADDC50(unsigned int nArg1)
{
    return nArg1 < 6 ? nArg1 : 6;
}

// 0x0000000140ADDC80
unsigned char sub_0000000140ADDC80(Object_140ADDC80* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    return pArg1->an04[nArg2 >> 3] & gdwBitMasks[nArg2 & 7] ? true : false;
}

// 0x0000000140ADDCE0
bool sub_0000000140ADDCE0(unsigned char nArg1, unsigned short nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140A8F8E0(nArg1, (short)nArg2);
    return ((bool(*)(void*, int))sub_0000000140ADDC80)(pLocal1, nArg3);
}

// 0x0000000140ADDD20
bool sub_0000000140ADDD20(unsigned char nArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140A8F980(nArg1, nArg2);
    return ((bool(*)(void*, int))sub_0000000140ADDC80)(pLocal1, nArg3);
}

