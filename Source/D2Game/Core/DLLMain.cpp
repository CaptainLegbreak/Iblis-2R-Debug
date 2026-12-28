// Source/D2Game/Core/DLLMain.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/CorePrivate.h"


struct D2AiControlStrc;
struct Object_140B91C50;
struct Object_140B91C50_1;
struct Object_140B91C50_3;
struct Object_140B92200;
struct Object_140CAB2E0;


struct Object_140B91C50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140B91C50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_140B91C50_3
{
    char _unk0x00[0x58];
    char n58;                           // 0x58
};
struct Object_140B92200
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0





// 0x0000000140B91C50
void sub_0000000140B91C50(void* pArg1, int nArg2)
{
    Object_140B91C50 tLocal1;
    tLocal1.n1C = 0;
    tLocal1.n20 = 1;
    tLocal1.n24 = 2;
    tLocal1.n28 = 3;
    tLocal1.n2C = 4;
    D2GameStrc* pLocal2 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal2)
    {
        Object_140B91C50_1 tLocal3;
        tLocal3.p10 = ClientGetControlUnit((D2ClientStrc*)(*(void**)&pLocal2->pClientList), 0);
        if (tLocal3.p10)
        {
            tLocal1.n08 = UnitGetGameX((UNIT*)tLocal3.p10);
            tLocal1.n0C = UnitGetGameY((UNIT*)tLocal3.p10);
            tLocal3.n00 = tLocal1.n08;
            tLocal3.n04 = tLocal1.n0C;
            sub_0000000140B919E0(UnitGetRoom((UNIT*)tLocal3.p10), &tLocal3, 5, 256, &tLocal1);
            if (!tLocal1.p00)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Not enough room for spawning", 1);
                return;
            }
            int nLocal4 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[0]);
            if (nLocal4 < 0 || nLocal4 >= DataTablesGetMonsterCount(pLocal2->gameVersion))
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Invalid monster id", 1);
                return;
            }
            Object_140B91C50_3* pLocal5 = (Object_140B91C50_3*)((void*)DATATBLS_GetMonStatsTxtRecord(pLocal2->gameVersion, (short)(*(unsigned short*)((char*)&nLocal4 + 0))));
            if (!pLocal5)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Monster has no stats", 1);
                return;
            }
            unsigned char nLocal6 = (unsigned char)StartsWith((void*)((long long*)pArg1)[1], (void*)"unique");
            unsigned char nLocal7 = (unsigned char)StartsWith((void*)((long long*)pArg1)[1], (void*)"super");
            unsigned char nLocal8 = (unsigned char)StartsWith((void*)((long long*)pArg1)[2], (void*)"true");
            if (nLocal6)
            {
                g_0000000149E92DE0 = MONSTERUNIQUE_SpawnRandomUnique(pLocal2, tLocal1.p00, 0, (short)(*(unsigned short*)((char*)&nLocal4 + 0)), 1, *(unsigned short*)((char*)&tLocal3 + 0), *(unsigned short*)((char*)&tLocal3 + 4), 0, 0);
            }
            else
            {
                if (nLocal7)
                {
                    g_0000000149E92DE0 = GAME_GenerateUniqueMonster(pLocal2, tLocal1.p00, tLocal3.n00, tLocal3.n04, nLocal4, 0);
                }
                else
                {
                    tLocal3.n18 = 1;
                    if (pLocal5->n58 >= 0 && pLocal5->n58 < 16)
                    {
                        tLocal3.n18 = pLocal5->n58;
                    }
                    g_0000000149E92DE0 = D2GAME_SpawnMonster(pLocal2, tLocal1.p00, tLocal3.n00, tLocal3.n04, (short)(*(unsigned short*)((char*)&nLocal4 + 0)), tLocal3.n18, -1, 128);
                }
            }
            if (!g_0000000149E92DE0)
            {
                sub_0000000140B90C40(pLocal2, (void*)"Error: Failed to spawn monster", 1);
                return;
            }
            tLocal3.n08 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[3]);
            if (tLocal3.n08 > 0)
            {
                sub_0000000140BF28F0((UNIT*)g_0000000149E92DE0, tLocal3.n08, 1, 1);
                D2GAME_AssignSkill((UNIT*)g_0000000149E92DE0, 0, tLocal3.n08, -1);
            }
            int nLocal9 = 4;
            for (; nLocal9 < nArg2; ++nLocal9)
            {
                tLocal1.n10 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[nLocal9]);
                void* pLocal10 = g_0000000149E92DE0;
                D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)pLocal2, (UNIT*)pLocal10, tLocal1.n10, 1);
            }
            if (nLocal8)
            {
                void* pLocal11 = CMNACCESS_GetMonsterUnk30((UNIT*)g_0000000149E92DE0);
                void* pLocal12 = g_0000000149E92DE0;
                sub_0000000140CC00A0(pLocal2, pLocal12, pLocal11, 1);
                SUNIT_SetAlignment((UNIT*)g_0000000149E92DE0, 1, 1);
                tLocal1.n14 = UnitGetType((UNIT*)tLocal3.p10);
                tLocal1.n18 = UnitGetIdEx((UNIT*)tLocal3.p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Core\\DLLMain.cpp", 402);
                void* pLocal13 = g_0000000149E92DE0;
                sub_0000000140CC45A0(pLocal2, (UNIT*)pLocal13, tLocal1.n18, tLocal1.n14, 0, 0);
                EVENT_DeleteEvent(pLocal2, (UNIT*)g_0000000149E92DE0, 2, 0);
            }
        }
    }
}

// 0x0000000140B92180
void sub_0000000140B92180(int nArg1)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)g_0000000149E92DE0, 67, 0);
    if (nLocal1 != 100)
    {
        int nLocal2 = 100 - nLocal1;
        sub_0000000140912830((UNIT*)g_0000000149E92DE0, 67, nLocal2, 0);
    }
    sub_0000000140CC9B00((UNIT*)g_0000000149E92DE0, 0, nArg1 - 100, 0);
}

// 0x0000000140B92200
void sub_0000000140B92200(void** pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        UNIT* pLocal2 = ClientGetControlUnit(pLocal1->pClientList, 0);
        if (pLocal2)
        {
            if (!g_0000000149E92DE0)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: No monster to control", 1);
                return;
            }
            int nLocal3 = sub_0000000143A6B4B0((char const*)pArg1[0]);
            int nLocal4 = UnitGetClassEx((UNIT*)g_0000000149E92DE0, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Core\\DLLMain.cpp", 438);
            unsigned char nLocal5 = pLocal1->gameVersion;
            if (!sub_000000014049F0B0(nLocal5, nLocal4, nLocal3))
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: Monster doesn't have that mode", 1);
                return;
            }
            switch (nLocal3)
            {
            case 2:
                sub_0000000140B92180(sub_0000000143A6B4B0((char const*)pArg1[1]));
                sub_0000000140CC8320(pLocal1, (UNIT*)g_0000000149E92DE0, pLocal2);
                break;
            case 15:
                sub_0000000140B92180(sub_0000000143A6B4B0((char const*)pArg1[1]));
                sub_0000000140CC8CD0(pLocal1, (UNIT*)g_0000000149E92DE0, pLocal2);
                break;
            case 8:
                if ((*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[0] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[0], pLocal2, 0, 0);
                break;
            case 9:
                if ((*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[1] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[1], pLocal2, 0, 0);
                break;
            case 10:
                if ((*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[2] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[2], pLocal2, 0, 0);
                break;
            case 11:
                if ((*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[3] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*(*(Object_140B92200***)&((UNIT*)g_0000000149E92DE0)->uTypeData))->an1C4[3], pLocal2, 0, 0);
                break;
            default:
                sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
            }
        }
    }
}

