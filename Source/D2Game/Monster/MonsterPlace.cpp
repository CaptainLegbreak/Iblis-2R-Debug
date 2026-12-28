// Source/D2Game/Monster/MonsterPlace.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Game/MonsterPrivate.h"


struct D2ActInfoStrc;
struct D2CoordStrc;
struct D2LevelsTxt;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2RegionMonsterStrc;
struct Element_1403B01F0;
struct Game;
struct Object_14090D790;
struct Object_140BCA770;
struct Object_140D8B680;
struct Object_140D8B680_1;
struct Object_140D8C5E0;
struct Object_140D8C5E0_2;
struct Object_140D8C5E0_3;
struct Object_140D8C5E0_5;
struct Object_140D8CB70;
struct Object_140D8CB70_1;
struct Object_140D8CB70_2;
struct Object_140D8CB70_in8C3A0;
struct Object_140D8CB70_in8CEC0;
struct Object_140D8CCB0;
struct Object_140D8CCB0_1;
struct Object_140D8CCB0_2;
struct Object_140D8CEC0;
struct Object_140D8D420;
struct Object_140D8DA50;
struct Object_140D8DF40_3;
struct Object_140D8DF40_4;
struct Object_140D8E140_2;
struct Object_140D8E140_4;
struct Object_140E7F720;
struct Unit;
struct Vector_1403B01F0;
struct Vector_1403B01F0_in8DF40;
struct Vector_1403B01F0_in8E140;


struct D2ActInfoStrc
{
    char _unk0x00[0x24];
    int nChance;                            // 0x24
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xA];
    short anMonsterLevel[3];                // 0x18
    short anMonsterLevelEx[3];              // 0x1E
    int anMonsters[4];                      // 0x24
    char _unk0x34[0x2];
    unsigned char nMonsters;                // 0x36
    char _unk0x37[0x1];
    unsigned char n38;                      // 0x38
};
struct D2RegionMonsterStrc
{
    short wClassId;                         // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
};
struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n00C;                               // 0x0C
    unsigned char nMonsters;                // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    D2RegionMonsterStrc atMonsters[13];     // 0x14
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    int nLevel;                             // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    bool tDesecratedData;                   // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0xB];
    int n2FC;                               // 0x2FC
    int n300;                               // 0x300
    float f304;                             // 0x304
    char _unk0x308[0x8];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6D7];
    int n9E8;                               // 0x9E8
    char _unk0x9EC[0x4];
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140D8B680
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x64];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_140D8B680_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140D8C5E0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xD1];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_140D8C5E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};
struct Object_140D8C5E0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140D8C5E0_5
{
    char _unk0x00[0x65];
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
};
struct Object_140D8CB70_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140D8CB70
{
    char _unk0x00[0x10];
    Object_140D8CB70_2 t10;                 // 0x10
};
struct Object_140D8CB70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D8CB70_in8C3A0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140D8CB70_in8CEC0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140D8CCB0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x20];
    int an24[1];                            // 0x24
    char _unk0x28[0x20];
    int n48;                                // 0x48
};
struct Object_140D8CCB0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140D8CCB0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct Object_140D8CEC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_140D8D420
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
};
struct Object_140D8DA50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140D8DF40_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140D8DF40_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140D8E140_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_140D8E140_4
{
    long long _unk0x00[1];
};
struct Vector_1403B01F0
{
    D2ActInfoStrc& operator[](int nIndex);   // 0x00000001403B01F0
};
struct Vector_1403B01F0_in8DF40
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
struct Vector_1403B01F0_in8E140
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};

extern int gbPlaceMonsters;   // 0x00000001499C32B0



static void sub_0000000140D8CB70(void* pArg1, Object_140D8CB70* pArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6);
static int sub_0000000140D8CCB0(Object_140D8CCB0_2* pArg1, ROOM* pArg2, int nArg3, int nArg4);
static int sub_0000000140D8CEC0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, Object_140D8CEC0* pArg5, int* pArg6, int* pArg7);
static void* sub_0000000140D8D1B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);
static void* sub_0000000140D8D420(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6);
static int sub_0000000140D8D5F0(void* pArg1, void* pArg2, int nArg3, void* pArg4);
static void sub_0000000140D8D6A0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned short nArg5);
static int sub_0000000140D8D780(void* pArg1, void* pArg2, void* pArg3, int nArg4);
static int sub_0000000140D8D830(unsigned char nArg1, int nArg2, int nArg3);
static int sub_0000000140D8D910(unsigned char nArg1, int nArg2);
static void* sub_0000000140D8DA50(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);
static int sub_0000000140D8DDA0(D2GameStrc* pArg1, ROOM* pArg2);
static int sub_0000000140D8DEF0(unsigned char nArg1, int nArg2);
static void sub_0000000140D8DF40(D2GameStrc* pArg1, void* pArg2, D2MonsterRegionStrc* pArg3, D2LevelsTxt* pArg4);
static void sub_0000000140D8E140(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, D2LevelsTxt* pArg4);


// 0x0000000140D8B680
void* sub_0000000140D8B680(Object_140D8B680* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!gbPlaceMonsters)
    {
        return 0;
    }
    if (nArg3 < 0)
    {
        return 0;
    }
    int nLocal1 = 1;
    void* pLocal2 = 0;
    int nLocal3;
    if (nArg3 >= (nLocal3 = DataTablesGetMonsterCount(pArg1->n106)))
    {
        nArg3 -= nLocal3;
        int nLocal4;
        if (nArg3 >= (nLocal4 = sub_0000000140A8ED40(pArg1->n106)))
        {
            nArg3 -= nLocal4;
            nLocal1 = 0;
        }
        else
        {
            nLocal1 = 2;
        }
    }
    if (nLocal1 == 2)
    {
        pLocal2 = GAME_GenerateUniqueMonster((D2GameStrc*)pArg1, (ROOM*)pArg2, nArg4, nArg5, nArg3, nArg7);
        return pLocal2;
    }
    int nLocal5 = RoomGetLevelID((ROOM*)pArg2);
    if (nLocal1 == 1)
    {
        switch ((int)sub_00000001403A8E10(pArg1->n106, nArg3))
        {
        case 498:
            if (QuestIsActive((Game*)pArg1, 31) && RoomGetLevelID((ROOM*)pArg2) == 110)
            {
                nArg3 = sub_0000000140ADECE0(pArg1->n106, 499);
            }
            break;
        case 517:
            if (QuestIsActive((Game*)pArg1, 31) && RoomGetLevelID((ROOM*)pArg2) == 110)
            {
                nArg3 = sub_0000000140ADECE0(pArg1->n106, 518);
            }
        }
        if (pArg1->n104 > 0)
        {
            switch ((int)sub_00000001403A8E10(pArg1->n106, nArg3))
            {
            case 453:
            case 529:
                if (nLocal5 == 110)
                {
                    return 0;
                }
            }
        }
        pLocal2 = sub_0000000140D8DA50((Game*)pArg1, (UNIT*)pArg2, nArg3, nArg4, nArg5, nArg6, nArg7);
        return pLocal2;
    }
    switch (nArg3)
    {
    case 10:
    case 11:
    {
        if (nArg3 == 10)
        {
            nArg7 = (unsigned short)(nArg7 | 4);
        }
        int nLocal6 = 0;
        switch (nLocal5)
        {
        case 76:
        case 77:
        case 78:
        {
            nLocal6 = 1;
            break;
        }
        case 92:
        case 93:
        {
            nLocal6 = 2;
            break;
        }
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        {
            nLocal6 = 0;
        }
        }
        int nLocal7 = sub_0000000140ADECE0(pArg1->n106, 261);
        unsigned char nLocal8 = pArg1->n106;
        nArg3 = sub_0000000140ADEB60(nLocal8, nLocal7, nLocal6);
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
        break;
    }
    case 5:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 267);
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
        break;
    }
    case 2:
    {
        void* pLocal9 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
            void* pLocal10;
        nArg3 = sub_0000000140BCA880((D2GameStrc*)pArg1, (D2MonsterRegionStrc*)pLocal9, (ROOM*)pArg2, &pLocal10, 0, 1);
        if (!pLocal10)
        {
            return 0;
        }
        MONSTERUNIQUE_SpawnRandomUnique((D2GameStrc*)pArg1, (ROOM*)pArg2, 0, nArg3, 0, 0, 0, 1, nArg7);
        break;
    }
    case 3:
    {
        void* pLocal11 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
            void* pLocal12;
        nArg3 = sub_0000000140BCA880((D2GameStrc*)pArg1, (D2MonsterRegionStrc*)pLocal11, (ROOM*)pArg2, &pLocal12, 0, 1);
        if (!pLocal12)
        {
            return 0;
        }
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, (unsigned short)(nArg7 | 256));
        if (pLocal2)
        {
            sub_0000000140CA9C10(pArg1, pLocal2, 16);
            sub_0000000140D8D6A0(pArg1, (UNIT*)pLocal2, 0, nArg3, nArg7);
        }
        break;
    }
    case 4:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 266);
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, 266, nArg6, -1, nArg7);
        break;
    }
    case 8:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 284);
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, 284, nArg6, -1, (unsigned short)(nArg7 | 8));
        break;
    }
    case 17:
    case 18:
    case 22:
    case 23:
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    {
        int nLocal13 = nArg6;
        unsigned short nLocal14 = 0;
        switch (nArg3)
        {
        case 17:
        {
            nLocal14 = 19;
            break;
        }
        case 18:
        {
            nLocal14 = 58;
            break;
        }
        case 22:
        {
            nLocal14 = 141;
            break;
        }
        case 23:
        {
            nLocal14 = 278;
            break;
        }
        case 25:
            return 0;
        case 27:
            return 0;
        case 28:
            return 0;
        case 29:
        {
            nLocal14 = 453;
            nLocal13 = 12;
            break;
        }
        case 30:
        {
            nLocal14 = nLocal5 == 110 ? (unsigned short)529 : (unsigned short)492;
            nLocal13 = 12;
            break;
        }
        case 31:
        {
            nLocal14 = 522;
            nLocal13 = 12;
            break;
        }
        case 32:
        {
            nLocal14 = 438;
            nLocal13 = 12;
        }
        }
        int nLocal15 = sub_0000000140ADECE0(pArg1->n106, (short)nLocal14);
        unsigned char nLocal16 = pArg1->n106;
        nArg3 = sub_0000000140ADD550(nLocal16, (ROOM*)pArg2, nLocal15);
        nArg3 = sub_0000000140D8D830(pArg1->n106, nArg3, nLocal5);
        Object_140D8B680_1* pLocal17 = (Object_140D8B680_1*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->n106, nArg3));
        if (pLocal17->a3C[2] & ((int*)gdwBitMasks)[2])
        {
            nArg7 = (unsigned short)(nArg7 | 8);
        }
        pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nLocal13, -1, nArg7);
        if (!pLocal2)
        {
            pLocal2 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nLocal13, 4, nArg7);
        }
        if (pLocal2 && sub_00000001403A8E10(pArg1->n106, nArg3) == 438)
        {
            int nLocal18 = pArg1->n170;
            unsigned int nLocal19 = nLocal18 + (int)(long long)((void*)sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal2), 50)) + 250;
            EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pLocal2), 7, nLocal19, 34, 0, 0);
        }
        if (pLocal2 && nLocal13 == 12)
        {
            sub_00000001409F5B70(pLocal2, 1);
        }
        break;
    }
    case 24:
    case 26:
    {
        if (pArg1->n104 > 0)
        {
            return 0;
        }
        unsigned short nLocal20 = 0;
        switch (nArg3)
        {
        case 24:
        {
            nLocal20 = nLocal5 == 110 ? (unsigned short)529 : (unsigned short)492;
            break;
        }
        case 26:
        {
            nLocal20 = 453;
        }
        }
        int nLocal21 = sub_0000000140ADECE0(pArg1->n106, (short)nLocal20);
        unsigned char nLocal22 = pArg1->n106;
        int nLocal23 = sub_0000000140ADD550(nLocal22, (ROOM*)pArg2, nLocal21);
        sub_0000000140D8D420((D2GameStrc*)pArg1, (ROOM*)pArg2, nLocal23, nArg4, nArg5, nArg7);
    }
    }
    return pLocal2;
}

// 0x0000000140D8C3A0
int sub_0000000140D8C3A0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, int* pArg5, int* pArg6, int nArg7)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    sub_0000000140D8CB70(pArg2, (Object_140D8CB70*)((Object_140D8CB70_in8C3A0*)pArg3), &nLocal3, &nLocal1, &nLocal4, &nLocal2);
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (((Object_140D8CB70_in8C3A0*)pArg3))
    {
        nLocal6 = ((Object_140D8CB70_in8C3A0*)pArg3)->n28;
        nLocal5 = 1;
    }
    void* pLocal7 = sub_000000014090DF90(pArg2);
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 20; ++nLocal11)
    {
        nLocal9 = nLocal3 + sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal4);
        nLocal10 = nLocal1 + sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal2);
        if (nArg7 != 0 && sub_0000000140D8CCB0((Object_140D8CCB0_2*)pArg1, pArg2, nLocal9, nLocal10))
            continue;
        if (nLocal5 != 0)
        {
            if (sub_000000014090D6E0(pArg2, nLocal9, nLocal10) != nLocal6)
                continue;
            if (((void*(*)(void*, void*, void*, int, int, int, int, int, unsigned short))sub_0000000140CA3F90)(pArg1, pArg2, ((Object_140D8CB70_in8C3A0*)pArg3), nLocal9, nLocal10, nArg4, 1, -1, 1))
            {
                nLocal8 = 1;
                break;
            }
        }
        else if (((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nLocal9, nLocal10, nArg4, 1, -1, 1))
        {
            nLocal8 = 1;
            break;
        }
    }
    if (nLocal8 == 0)
        return 0;
    *pArg5 = nLocal9;
    *pArg6 = nLocal10;
    return 1;
}

// 0x0000000140D8C5E0
void sub_0000000140D8C5E0(Object_140D8C5E0* pArg1, void* pArg2)
{
    if (!sub_0000000140D8DDA0((D2GameStrc*)pArg1, (ROOM*)pArg2))
    {
        return;
    }
    Object_140D8C5E0_2* pLocal1 = (Object_140D8C5E0_2*)sub_000000014090D790((Object_14090D790*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    D2MonsterRegionStrc* pLocal2 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
    pLocal2->n2B8 = pLocal2->n2B8 > 0x2710 ? 0x2710 : pLocal2->n2B8;
    int nLocal3 = 0;
    for (; pLocal1; pLocal1 = (Object_140D8C5E0_2*)pLocal1->p30)
    {
        if (!pLocal1->n28)
        {
            continue;
        }
        if (pLocal1->n20)
        {
            continue;
        }
        Object_140D8C5E0_3 tLocal4;
        tLocal4 = *(Object_140D8C5E0_3*)(&pLocal1->n10);
        if (!tLocal4.n00 && !tLocal4.n08)
        {
            continue;
        }
        SKILLS_GameTileToSubtileCoords((int*)(&tLocal4), &tLocal4.n04);
        SKILLS_GameTileToSubtileCoords(&tLocal4.n08, &tLocal4.n0C);
        int nLocal5 = (tLocal4.n0C - tLocal4.n04) / 3 * ((tLocal4.n08 - tLocal4.n00) / 3);
        int nLocal6 = nLocal5;
        void* pLocal7 = sub_0000000140BA5230(pArg1);
        while (nLocal6 > 0)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal7, 0x186A0) > pLocal2->n2B8)
            {
                --nLocal6;
                continue;
            }
            Object_140D8C5E0_5* pLocal9;
            int nLocal8 = sub_0000000140BCA880((D2GameStrc*)pArg1, pLocal2, (ROOM*)pArg2, (void**)(&pLocal9), 20, 0);
            if (!pLocal9)
            {
                return;
            }
            int nLocal10 = sub_0000000140BCA770((Object_140BCA770*)pLocal2, (ROOM*)pArg2);
            if (nLocal10 == 1)
            {
                nLocal10 = 2;
            }
            int nLocal11 = 0;
            switch (nLocal10)
            {
            case 0:
            {
                nLocal8 = sub_0000000140BCA880((D2GameStrc*)pArg1, pLocal2, (ROOM*)pArg2, (void**)(&pLocal9), 0, 1);
                nLocal11 = sub_0000000140D8D780(pArg1, pArg2, pLocal1, nLocal8);
                break;
            }
            case 1:
            {
                void* pLocal12 = (void*)sub_0000000140BCA730(pArg2);
                nLocal11 = sub_0000000140D8D5F0(pArg1, pArg2, nLocal8, pLocal12);
                break;
            }
            default:
            {
                unsigned char nLocal13 = 1;
                unsigned char nLocal14 = 1;
                if (!sub_0000000140D8DEF0(pArg1->n106, nLocal8))
                {
                    nLocal13 = pLocal9->n65;
                    nLocal14 = pLocal9->n66;
                }
                if (pLocal9->n67 && sub_0000000140491090((D2SeedStrc*)pLocal7, 100) > pLocal9->n67)
                {
                    break;
                }
                nLocal11 = sub_0000000140D8D1B0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1, nLocal8, nLocal13, nLocal14) != 0;
            }
            }
            if (nLocal11)
            {
                nLocal3 = 1;
            }
            --nLocal6;
        }
    }
    if (nLocal3)
    {
        ++pLocal2->n08;
    }
}

// 0x0000000140D8CA10
void MONSTERPLACE_PopulateRoom(D2GameStrc* ptGame, ROOM* hRoom)
{
    if (!gbPlaceMonsters)
        return;
    int nLevelId = RoomGetLevelID(hRoom);
    D2LevelsTxt* ptLevel = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, nLevelId);
    unsigned char nAct = ptLevel->nAct;
    if (nAct >= ((int(*)(unsigned char))DataTablesGetNumActs)(ptGame->gameVersion))
        return;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    Vector_1403B01F0& tActs = (*(Vector_1403B01F0*)&ptDataTables->tbl0100);
    int nChance = tActs[nAct].nChance;
    D2SeedStrc* ptSeed = (D2SeedStrc*)sub_000000014090DF90(hRoom);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterPlace.cpp"
    if (((int)sub_0000000140490FC0(ptSeed, nChance, (const char*)((void*)__FILE__), __LINE__)))
        return;
    void* p58;
    void* p50;
    sub_000000014090DCB0(hRoom, &p58, &p50);
    if (p50)
        return;
    if (!ptLevel->nMonsters)
        return;
    if (!ptLevel->anMonsters[ptGame->bDifficultyLevel])
        return;
    sub_0000000140D8E140(ptGame, hRoom, nLevelId, ptLevel);
}

// 0x0000000140D8CB70
static void sub_0000000140D8CB70(void* pArg1, Object_140D8CB70* pArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6)
{
    if (!pArg2)
    {
        Object_140D8CB70_1 tLocal1;
        DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
        *pArg3 = tLocal1.n00 + 1;
        *pArg4 = tLocal1.n04 + 1;
        *pArg5 = tLocal1.n08 - 1;
        *pArg6 = tLocal1.n0C - 1;
        return;
    }
    Object_140D8CB70_2 tLocal2;
    tLocal2 = pArg2->t10;
    SKILLS_GameTileToSubtileCoords((int*)(&tLocal2), &tLocal2.n04);
    SKILLS_GameTileToSubtileCoords(&tLocal2.n08, &tLocal2.n0C);
    *pArg3 = tLocal2.n00 + 1;
    *pArg4 = tLocal2.n04 + 1;
    *pArg5 = tLocal2.n08 - *pArg3;
    *pArg6 = tLocal2.n0C - *pArg4;
}

// 0x0000000140D8CCB0
static int sub_0000000140D8CCB0(Object_140D8CCB0_2* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = RoomGetLevelID(pArg2);
    if (nLocal1 == 0)
        return 0;
    Object_140D8CCB0* pLocal2 = (Object_140D8CCB0*)sub_000000014090D520(pArg2);
    if (!pLocal2)
        return 0;
    Object_140D8CCB0_1* pLocal3 = (Object_140D8CCB0_1*)DATATBLS_GetLevelsTxtRecord(pArg1->n106, nLocal1);
    int nLocal4 = pLocal3->n14;
    for (int nLocal5 = 0; nLocal5 < pLocal2->n48; ++nLocal5)
    {
        int nLocal6 = nArg3 - pLocal2->an00[nLocal5];
        int nLocal7 = nArg4 - pLocal2->an24[nLocal5];
        if (nLocal6 * nLocal6 + nLocal7 * nLocal7 < nLocal4)
            return 1;
    }
    void* pLocal8 = &pArg1->n190;
    void* pLocal9 = *(void**)sub_0000000140BA3D00(pLocal8, (void*)(unsigned long long)((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->n106, nLocal1));
    unsigned char nLocal10 = pArg1->n106;
    int nLocal11;
    int nLocal12;
    sub_000000014090C0D0(nLocal10, pLocal9, nLocal1, 11, &nLocal12, &nLocal11);
    if (nLocal12 > 0 && nLocal11 > 0)
    {
        SKILLS_GameTileToSubtileCoords(&nLocal12, &nLocal11);
        int nLocal13 = nArg3 - nLocal12;
        int nLocal14 = nArg4 - nLocal11;
        if (nLocal13 * nLocal13 + nLocal14 * nLocal14 < nLocal4)
            return 1;
    }
    return 0;
}

// 0x0000000140D8CEC0
static int sub_0000000140D8CEC0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, Object_140D8CEC0* pArg5, int* pArg6, int* pArg7)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    sub_0000000140D8CB70(pArg2, (Object_140D8CB70*)((Object_140D8CB70_in8CEC0*)pArg3), &nLocal3, &nLocal1, &nLocal4, &nLocal2);
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (((Object_140D8CB70_in8CEC0*)pArg3))
    {
        nLocal6 = ((Object_140D8CB70_in8CEC0*)pArg3)->n28;
        nLocal5 = 1;
    }
    void* pLocal7 = sub_000000014090DF90(pArg2);
    int nLocal8 = pArg5->n00;
    ++pArg5;
    int nLocal9 = 0;
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 20; ++nLocal11)
    {
        nLocal9 = nLocal3 + sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal4);
        nLocal10 = nLocal1 + sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal2);
        int nLocal12 = 1;
        Object_140D8CEC0* pLocal13 = pArg5;
        for (int nLocal14 = 0; nLocal14 < nLocal8; ++nLocal14)
        {
            if (nLocal5 != 0)
            {
                if (sub_000000014090D6E0(pArg2, nLocal9 + pLocal13->n00, pLocal13->n04) != nLocal6)
                {
                    nLocal12 = 0;
                    break;
                }
                if (!((void*(*)(void*, void*, void*, int, int, int, int, int, unsigned short))sub_0000000140CA3F90)(pArg1, pArg2, ((Object_140D8CB70_in8CEC0*)pArg3), nLocal9 + pLocal13->n00, nLocal10 + pLocal13->n04, nArg4, 1, -1, 1))
                {
                    nLocal12 = 0;
                    break;
                }
            }
            else if (!((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nLocal9 + pLocal13->n00, nLocal10 + pLocal13->n04, nArg4, 1, -1, 1))
            {
                nLocal12 = 0;
                break;
            }
            ++pLocal13;
        }
        if (nLocal12 != 0)
        {
            *pArg6 = nLocal9;
            *pArg7 = nLocal10;
            return 1;
        }
    }
    return 0;
}

// 0x0000000140D8D1B0
static void* sub_0000000140D8D1B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (!nArg5 || !nArg6 || nArg6 < nArg5)
        return nullptr;
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, (Object_140D8CB70*)pArg3, nArg4, (int*)(&nLocal1), (int*)(&nLocal2), 1))
        return nullptr;
    UNIT* pLocal3 = (UNIT*)((void*(*)(void*, void*, void*, int, int, int, int, int, unsigned short))sub_0000000140CA3F90)(pArg1, pArg2, pArg3, nLocal1, nLocal2, nArg4, 1, -1, 16);
    if (!pLocal3)
        return nullptr;
    --nArg5;
    --nArg6;
    if (sub_00000001403A8D60(pArg1->gameVersion, nArg4, 18) && sub_00000001403A8E10(pArg1->gameVersion, (int)nArg4) == 528)
        sub_0000000140C98E50(2, 562, UnitGetGameX(pLocal3), UnitGetGameY(pLocal3), pArg1, pArg2, 1, 0, 0, nullptr);
    for (int nLocal4 = sub_0000000140491100(UNITS_GetSeed(pLocal3), nArg6 - nArg5 + 1) + nArg5; nLocal4 > 0; --nLocal4)
    {
        sub_0000000140CA40F0(pArg1, pArg3, pLocal3, nArg4, 1, 3, 16);
    }
    return pLocal3;
}

// 0x0000000140D8D420
static void* sub_0000000140D8D420(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140D8D420* pLocal1 = (Object_140D8D420*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nArg3));
    unsigned char nLocal2 = pLocal1->n65;
    unsigned char nLocal3 = pLocal1->n66;
    if (!nLocal2 || !nLocal3 || nLocal3 < nLocal2)
        return nullptr;
    void* pLocal4 = DUNGEON_GetRoomCoordListAtSubtile(pArg2, nArg4, nArg5);
    if (!pLocal4)
        return nullptr;
    UNIT* pLocal5 = (UNIT*)((void*(*)(void*, void*, void*, int, int, int, int, int, unsigned short))sub_0000000140CA3F90)(pArg1, pArg2, pLocal4, nArg4, nArg5, nArg3, 1, -1, nArg6);
    if (!pLocal5)
        return nullptr;
    --nLocal2;
    --nLocal3;
    for (int nLocal6 = sub_0000000140491100(UNITS_GetSeed(pLocal5), nLocal3 - nLocal2 + 1) + nLocal2; nLocal6 > 0; --nLocal6)
    {
        sub_0000000140CA40F0(pArg1, pLocal4, pLocal5, nArg3, 1, 3, nArg6);
    }
    return pLocal5;
}

// 0x0000000140D8D5F0
static int sub_0000000140D8D5F0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140D8CEC0(pArg1, (ROOM*)pArg2, nullptr, nArg3, (Object_140D8CEC0*)pArg4, (int*)(&nLocal1), (int*)(&nLocal2)))
        return 0;
    return sub_0000000140CA4CD0(pArg1, pArg2, nLocal1, nLocal2, nullptr, nArg3, 1, (Object_140CA4CD0*)pArg4, 16);
}

// 0x0000000140D8D6A0
static void sub_0000000140D8D6A0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned short nArg5)
{
    if (MonsterUniqueTestFlag(pArg2, 4))
    {
        int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 3) + 1;
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = ((void*(*)(void*, void*, UNIT*, int, int, int, unsigned short))sub_0000000140CA40F0)(pArg1, pArg3, pArg2, nArg4, 1, 4, (unsigned short)(nArg5 | 0x100));
            if (pLocal3)
                sub_0000000140CA9C10(pArg1, pLocal3, 16);
        }
    }
}

// 0x0000000140D8D780
static int sub_0000000140D8D780(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = MONSTERUNIQUE_SpawnRandomUnique((D2GameStrc*)pArg1, (ROOM*)pArg2, (D2CoordStrc*)pArg3, nArg4, 1, 0, 0, 1, 16);
    if (!pLocal1)
        return 0;
    sub_0000000140D8D6A0(pArg1, (UNIT*)pLocal1, pArg3, nArg4, 16);
    return 1;
}

// 0x0000000140D8D830
static int sub_0000000140D8D830(unsigned char nArg1, int nArg2, int nArg3)
{
    switch (sub_00000001403A8E10(nArg1, (int)(sub_00000001403A84D0(nArg1, nArg2))))
    {
    case 19:
        switch (nArg3)
        {
        case 6:
            return sub_0000000140ADECE0(nArg1, 20);
        case 7:
        case 12:
        case 16:
            return sub_0000000140ADECE0(nArg1, 21);
        }
        break;
    case 58:
        switch (nArg3)
        {
        case 6:
        case 7:
            return sub_0000000140ADECE0(nArg1, 59);
        case 12:
        case 16:
            return sub_0000000140ADECE0(nArg1, 60);
        }
    }
    return nArg2;
}

// 0x0000000140D8D910
static int sub_0000000140D8D910(unsigned char nArg1, int nArg2)
{
    switch (sub_00000001403A8E10(nArg1, (int)nArg2))
    {
    case 229:
    case 284:
    case 285:
    case 286:
    case 287:
    case 288:
    case 392:
    case 393:
        return 0;
    }
    return 1;
}

// 0x0000000140D8DA50
static void* sub_0000000140D8DA50(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    Object_140D8DA50* pLocal1 = (Object_140D8DA50*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return nullptr;
    if (sub_00000001403A8E10(pArg1->gameVersion, (int)nArg3) == 434)
    {
        --nArg4;
        if (!QuestIsActive(pArg1, 32))
            nArg6 = 12;
    }
    if (sub_00000001403A8D60(pArg1->gameVersion, nArg3, 13))
        return nullptr;
    if (pLocal1->an3C[2] & gdwBitMasks[2])
        nArg7 |= 8;
    UNIT* pLocal2 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
    if (!pLocal2 && sub_0000000140D8D910(pArg1->gameVersion, nArg3))
        pLocal2 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, 4, nArg7);
    if (!pLocal2)
        return nullptr;
    if (sub_00000001403A8D60(pArg1->gameVersion, nArg3, 18))
    {
        if (sub_00000001403A8E10(pArg1->gameVersion, (int)nArg3) == 432)
        {
            int nLocal3 = UnitGetGameY(pLocal2);
            int nLocal4 = UnitGetGameX(pLocal2);
            sub_0000000140C98E50(2, 571, nLocal4, nLocal3, (D2GameStrc*)pArg1, pArg2, 1, 0, 0, nullptr);
        }
        else if (sub_00000001403A8E10(pArg1->gameVersion, (int)nArg3) == 433)
        {
            int nLocal5 = UnitGetGameY(pLocal2);
            int nLocal6 = UnitGetGameX(pLocal2);
            sub_0000000140C98E50(2, 572, nLocal6, nLocal5, (D2GameStrc*)pArg1, pArg2, 1, 0, 0, nullptr);
        }
    }
    return pLocal2;
}

// 0x0000000140D8DDA0
static int sub_0000000140D8DDA0(D2GameStrc* pArg1, ROOM* pArg2)
{
    if (gbPlaceMonsters == 0)
        return 0;
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), RoomGetLevelID(pArg2));
    if (!pLocal1)
        return 0;
    ++pLocal1->n04;
    int nLocal2 = sub_000000014090C740(pArg2);
    if (nLocal2 == 0)
        return 0;
    if (pLocal1->n00C < 0)
    {
        void* pLocal3 = &pArg1->tActs;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal1->nAct);
        unsigned char nLocal5 = pArg1->gameVersion;
        pLocal1->n00C = DUNGEON_GetNumberOfPopulatedRoomsInLevel(nLocal5, pLocal4, nLocal2);
    }
    if (pLocal1->n2B8 == 0)
        return 0;
    int nLocal6 = pLocal1->n00C;
    if (nLocal6 == 0)
        return 0;
    if (RoomGetLevelID(pArg2) == 108 && sub_0000000140F26210(pArg1))
        return 0;
    return 1;
}

// 0x0000000140D8DEF0
static int sub_0000000140D8DEF0(unsigned char nArg1, int nArg2)
{
    switch ((int)sub_00000001403A8E10(nArg1, (int)(sub_00000001403A84D0(nArg1, nArg2))))
    {
    case 19:
    case 91:
        return 1;
    default:
        return 0;
    }
}

// 0x0000000140D8DF40
static void sub_0000000140D8DF40(D2GameStrc* pArg1, void* pArg2, D2MonsterRegionStrc* pArg3, D2LevelsTxt* pArg4)
{
    unsigned char nLocal1 = pArg4->nAct;
    if (nLocal1 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        return;
    }
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    void* pLocal3 = (unsigned char*)&pLocal2->tbl0100;
    int nLocal4 = ((Object_140D8DF40_3*)&((Vector_1403B01F0_in8DF40*)pLocal3)->operator[]((unsigned long long)(unsigned int)nLocal1))->n14;
    void* pLocal5 = (unsigned char*)&pLocal2->tbl0100;
    int nLocal6 = ((Object_140D8DF40_3*)&((Vector_1403B01F0_in8DF40*)pLocal5)->operator[]((unsigned long long)(unsigned int)nLocal1))->n18;
    if (!nLocal6)
    {
        return;
    }
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((ROOM*)pArg2), nLocal6);
    short nLocal9 = (short)((Object_140D8DF40_4*)((void*)&pLocal2->tbl1060[(long long)(nLocal4 + nLocal7)]))->n00;
    int nLocal11;
    int nLocal10;
    if (!sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, 0, nLocal9, &nLocal10, &nLocal11, 0))
    {
        return;
    }
    void* pLocal12 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nLocal10, nLocal11, nLocal9, 1, -1, 0);
    if (pLocal12)
    {
        sub_0000000140E7F720((Object_140E7F720*)pArg1, (UNIT*)pLocal12, 0, 8);
        ++pArg3->n2C4;
    }
}

// 0x0000000140D8E140
static void sub_0000000140D8E140(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, D2LevelsTxt* pArg4)
{
    unsigned char nLocal1 = pArg4->nAct;
    if (nLocal1 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        return;
    }
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal3 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90(pArg2), 100);
    void* pLocal4;
    if (nLocal3 < ((Object_140D8E140_2*)&((Vector_1403B01F0_in8E140*)(pLocal4 = (unsigned char*)&pLocal2->tbl0100))->operator[]((unsigned long long)(unsigned int)nLocal1))->n1C)
    {
        D2MonsterRegionStrc* pLocal5 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((Object_140D8E140_4*)&pArg1->aptMonsterRegions)[0]), nArg3);
        void* pLocal6 = (unsigned char*)&pLocal2->tbl0100;
        if (pLocal5->n2C4 >= ((Object_140D8E140_2*)&((Vector_1403B01F0_in8E140*)pLocal6)->operator[]((unsigned long long)(unsigned int)nLocal1))->n20)
        {
            return;
        }
        sub_0000000140D8DF40(pArg1, pArg2, pLocal5, pArg4);
    }
}

