// Source/D2Game/Unit/SUnitProxy.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 22 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/UnitPrivate.h"


struct D2CoordStrc;
struct D2ItemsTable;
struct D2MercenaryListStrc;
struct D2MercenaryStrc;
struct D2NpcRecordStrc;
struct D2PlayerDataStrc;
struct Fn_140C9BA40;
struct Frame_140D7E550_1;
struct Frame_140D7E550_2;
struct Object_140387770;
struct Object_14095E090_1;
struct Object_140A3EBC0;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140D7DFD0;
struct Object_140D7DFD0_1;
struct Object_140D7DFD0_2;
struct Object_140D7DFD0_3;
struct Object_140D7E210;
struct Object_140D7E210_1;
struct Object_140D7E210_2;
struct Object_140D7E2E0;
struct Object_140D7E850;
struct Object_140D7E850_1;
struct Object_140D7E8D0;
struct Object_140D7E8D0_1;
struct Object_140D7E8D0_2;
struct Object_140D7EA20_1;
struct Object_140D7EA20_2;
struct Object_140D7EB40;
struct Object_140D7EB40_1;
struct Object_140D7EB40_2;
struct Object_140D7EC30;
struct Object_140D7F0C0_1;
struct Object_140D7F0C0_2;
struct Object_140D7F0C0_4;
struct Object_140D7F0C0_5;
struct Object_140D7F0C0_6;
struct Object_140D7F0C0_7;
struct Object_140D7F4E0;
struct Object_140D7F4E0_1;
struct Object_140D7F660;
struct Object_140D7F660_1;
struct Object_140D7F750;
struct Object_140D7FAE0;
struct Object_140D7FAE0_1;
struct Object_140D893E0;
struct Object_140DF8EE0;

enum class Byte : unsigned char {};
enum
{
    MAX_NPC_INVENTORY = 17,
};

struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2MercenaryListStrc
{
    void* ap00[3];                          // 0x00

    unsigned long long size();   // 0x0000000140E01660
    D2MercenaryStrc& operator[](unsigned long long nIndex);   // 0x0000000140DFF3C0
    bool empty();   // 0x0000000140E01080
    D2MercenaryStrc* data();   // 0x0000000140E00F20
};
struct D2NpcRecordStrc
{
    short n00;                              // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    D2MercenaryListStrc tMercenaries;       // 0x18
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    Object_140D7F0C0_7* p38;                // 0x38
    char _unk0x40[0x38];
};
struct D2PlayerDataStrc
{
    char szName[16];                        // 0x00
    char _unk0x10[0x78];
    Object_140D893E0* p88;                  // 0x88
    int _unk0x90;
    int n94;                                // 0x94
    char _unk0x98[0x58];
    D2ClientStrc* pClient;                  // 0xF0
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    unsigned long long dwLastMoveTick;      // 0x118
    D2CoordStrc atMoves[20];                // 0x120
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
    char _unk0x1C8[0x3C];
    int n204;                               // 0x204
};
struct Frame_140D7E550_1
{
    unsigned char nLocal6;
    unsigned char nLocal5;
};
struct Frame_140D7E550_2
{
    int nLocal4;
    int nLocal3;
    void* pLocal1;
};
struct Object_140D7DFD0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x3739];
    unsigned char n3840;                // 0x3840
    char _unk0x3841[0x1E17];
    unsigned char n5658;                // 0x5658
};
struct Object_140D7DFD0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
};
struct Object_140D7DFD0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_140D7DFD0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140D7E210
{
    void* p00;                          // 0x00
};
struct Object_140D7E210_1
{
    void* _unk0x00[2];
};
struct Object_140D7E210_2
{
    char _unk0x00[0x3840];
    unsigned char n3840;                // 0x3840
};
struct Object_140D7E2E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_140D7E850
{
    char _unk0x00[0x1E18];
    unsigned char n1E18;                    // 0x1E18
};
struct Object_140D7E850_1
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7E8D0
{
    unsigned char n00;                      // 0x00
};
struct Object_140D7E8D0_1
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7E8D0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x76];
};
struct Object_140D7EA20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
};
struct Object_140D7EA20_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140D7EB40
{
    void* _unk0x00[4];
};
struct Object_140D7EB40_1
{
    void* _unk0x00[4];
};
struct Object_140D7EB40_2
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7EC30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D7F0C0_1
{
    D2GameStrc* p00;                    // 0x00
};
struct Object_140D7F0C0_2
{
    void* p00;                          // 0x00
    Object_140D7F0C0_1* p08;            // 0x08
    Object_140D7F0C0_5* p10;            // 0x10
    Object_140D7F0C0_6* p18;            // 0x18
};
struct Object_140D7F0C0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140D7F0C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140D7F0C0_6
{
    int n00;                            // 0x00
};
struct Object_140D7F0C0_7
{
    char _unk0x00[0x3A980];
    unsigned char n3A980;               // 0x3A980
};
struct Object_140D7F4E0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140D7F4E0_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140D7F660
{
    Object_140D7F660_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140D7F660_1
{
    char _unk0x00[0x78];
};
struct Object_140D7F750
{
    char _unk0x00[0x78];
};
struct Object_140D7FAE0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    void* p70;                              // 0x70
};
struct Object_140D7FAE0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    void* p70;                              // 0x70
};

extern char g_0000000149EAA2F4[];   // 0x0000000149EAA2F4
extern char g_0000000149EAA2F8[];   // 0x0000000149EAA2F8


void SUNIT_IterateLivingPlayers(Object_140C9BA40* ptGame, Fn_140C9BA40 pfnIterate, void* pArg3);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void sub_0000000140D7EA20(D2GameStrc* pArg1, Object_140D7EA20_1* pArg2, void* pArg3, int offset);
static void* sub_0000000140D7EB00(void* pArg1, void* pArg2);
static void* sub_0000000140D7EB40(Object_140D7EB40_2* pArg1, void* pArg2, unsigned char nArg3, int nArg4);
static void SUNITPROXY_CountPlayersInLevel(void* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140D7F080(void*** pArg1, void* pArg2);
static void sub_0000000140D7F0C0(Object_140D7F0C0_2* pArg1, D2NpcRecordStrc* pArg2);
static void* sub_0000000140D7F750(Object_140D7F750* pArg1, unsigned long long nArg2, void* pArg3);
static void* sub_0000000140D7F7C0(D2NpcRecordStrc* pArg1, unsigned long long nArg2, void* pArg3);


// 0x0000000140D7DFD0
void GAME_InitMonsterData(Object_140D7DFD0* pArg1)
{
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&pArg1->n5658));
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg1->n5658), SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1)));
    if (!*(int*)g_0000000149EAA2F4)
    {
        DataTablesGetItemStatsByCode(pArg1->n106, 0x20767163, (Object_14095E090_1*)g_0000000149EAA2F4);
    }
    if (!*(int*)g_0000000149EAA2F8)
    {
        DataTablesGetItemStatsByCode(pArg1->n106, 0x20767161, (Object_14095E090_1*)g_0000000149EAA2F8);
    }
    int nLocal1 = DataTablesGetMonsterCount(pArg1->n106);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        if (MonsterClassTestFlag(pArg1->n106, nLocal2, 9))
        {
            Object_140D7DFD0_1 tLocal3;
            __stosb((unsigned char*)(&tLocal3.n70), 0, 8);
            __stosb((unsigned char*)(&tLocal3), 0, 8);
            sub_0000000140D7FA10(&tLocal3.n08);
            sub_0000000140D7FAB0(&tLocal3.n18);
            __stosb((unsigned char*)(&tLocal3.n30), 0, 16);
            sub_0000000140ABA3D0(&tLocal3.n40);
            sub_0000000140945410(&tLocal3.n58);
            void* pLocal4 = &pArg1->n3840;
            Object_140D7DFD0_2* pLocal5 = (Object_140D7DFD0_2*)sub_0000000140D7F660((Object_140D7F660*)pLocal4, &tLocal3);
            sub_0000000140387770((Object_140387770*)(&tLocal3));
            pLocal5->n00 = *(unsigned short*)((char*)&nLocal2 + 0);
            pLocal5->n04 = -1;
            sub_0000000140DF8EE0((Object_140DF8EE0*)pLocal5);
            Object_140D7DFD0_3* pLocal6 = (Object_140D7DFD0_3*)sub_0000000140A8D100(pArg1->n106, nLocal2);
            if (pLocal6 && pLocal6->n18 != -1)
            {
                int nLocal7 = pLocal6->n18;
                void* pLocal8 = (void*)DATATBLS_GetItemsTable(pArg1->n106);
                sub_0000000140D7EA20((D2GameStrc*)pArg1, (Object_140D7EA20_1*)pLocal5, pLocal8, nLocal7);
            }
        }
    }
}

// 0x0000000140D7E210
void sub_0000000140D7E210(Object_140D7E210_2* pArg1)
{
    Object_140D7E210_1 tLocal2;
    void* pLocal1 = ((Object_140D7E210*)sub_0000000140D7F860(&tLocal2, &pArg1))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000140D806E0(&pArg1->n3840);
    void* pLocal5 = sub_0000000140D805E0(&pArg1->n3840);
    sub_0000000140D7F750((Object_140D7F750*)pLocal5, (unsigned long long)pLocal4, pLocal3);
    sub_0000000140D80580(&pArg1->n3840);
}

// 0x0000000140D7E2A0
void* sub_0000000140D7E2A0(D2GameStrc* pArg1, unsigned short nArg2)
{
    int nLocal1;
    void* pLocal2 = SUNITPROXY_GetNpcRecordFromClassId(pArg1, nArg2, &nLocal1);
    return sub_0000000140DF8F30(pLocal2);
}

// 0x0000000140D7E2E0
void sub_0000000140D7E2E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140D7E2E0 tLocal1;
    tLocal1.n04 = 0;
    tLocal1.n00 = nArg3;
    switch (nArg3)
    {
    case 1:
        ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 0, !tLocal1.n04);
        break;
    case 40:
        ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 1, !tLocal1.n04);
        break;
    case 75:
        ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 2, !tLocal1.n04);
        break;
    case 103:
        ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 3, !tLocal1.n04);
        break;
    case 109:
        ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 4, !tLocal1.n04);
    }
    switch (nArg4)
    {
    case 1:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 0);
        return;
    case 40:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 1);
        sub_0000000140F0F8E0((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return;
    case 75:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 2);
        return;
        break;
    case 109:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 4);
    }
}

// 0x0000000140D7E550
void sub_0000000140D7E550(D2GameStrc* pArg1, void* pArg2)
{
    Frame_140D7E550_1 tFrame1;
    Frame_140D7E550_2 tFrame2;
    if ((*(E8*)&pArg1->nGameType) == (E8)3)
    {
        return;
    }
    tFrame2.pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (tFrame2.pLocal1)
    {
        int nLocal2 = ((int(*)(void*))RoomGetLevelID)(tFrame2.pLocal1);
        tFrame2.nLocal3 = 0;
        tFrame2.nLocal4 = nLocal2;
        tFrame1.nLocal5 = 0;
        tFrame1.nLocal6 = 0;
        switch (nLocal2)
        {
        case 1:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 0;
            break;
        }
        case 40:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 1;
            break;
        }
        case 75:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 2;
            break;
        }
        case 103:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 3;
        }
        }
        if (tFrame1.nLocal6)
        {
            ((void(*)(Object_140C9BA40*, void (*)(void*, void*, void*), void*))SUNIT_IterateLivingPlayers)((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tFrame2.nLocal4);
            --tFrame2.nLocal3;
            sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, tFrame1.nLocal5, !tFrame2.nLocal3);
        }
    }
}

// 0x0000000140D7E670
void sub_0000000140D7E670(void* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg3);
    if (Byte(pLocal1->n100) == Byte(3) || Byte(pLocal1->n100) == Byte(2))
    {
        int nLocal2 = pLocal1->nF8;
        D2ClientStrc* pLocal3 = UnitGetClient(pArg3);
        D2GAME_PACKETS_SendPacketSize06(pLocal3, 146, 1, nLocal2);
    }
    if (sub_0000000140A7B960(&pLocal1->n108))
        sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)(sub_0000000140A09B20(&pLocal1->n108)));
    void* pLocal4 = &pLocal1->n108;
    sub_00000001404AD310(pLocal4, nullptr);
    if (Byte(nArg4) != Byte(0))
    {
        pLocal1->nFC = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 331);
        pLocal1->nF8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 332);
    }
    else
    {
        pLocal1->nFC = -1;
        pLocal1->nF8 = -1;
    }
    pLocal1->n100 = nArg4;
}

// 0x0000000140D7E7D0
int sub_0000000140D7E7D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo(pArg2);
    if ((*(E8*)&pLocal1->n100) != (E8)3 || pLocal1->nF8 != UnitGetIdEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 299))
    {
        return 0;
    }
    return (int)(long long)sub_0000000140A09B20(&pLocal1->n108);
}

// 0x0000000140D7E850
void* sub_0000000140D7E850(Object_140D7E850_1* pArg1)
{
    Object_140D7E850* pLocal1 = (Object_140D7E850*)(&pArg1->n3840);
    return &pLocal1->n1E18;
}

// 0x0000000140D7E880
D2NpcRecordStrc* sub_0000000140D7E880(void* pArg1, void* pArg2, void* pArg3)
{
    return (D2NpcRecordStrc*)(SUNITPROXY_GetNpcRecordFromClassId(pArg1, (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 55), pArg3));
}

// 0x0000000140D7E8D0
void* SUNITPROXY_GetNpcRecordFromClassId(void* pArg1, short mc, void* pArg3)
{
    Object_140D7E8D0* pLocal1 = (Object_140D7E8D0*)(&((Object_140D7E8D0_1*)pArg1)->n3840);
    Object_140D7E8D0_2* pLocal2 = (Object_140D7E8D0_2*)sub_0000000140D805E0(&pLocal1->n00);
    *(int*)pArg3 = 0;
    while ((unsigned long long)(long long)*(int*)pArg3 < (unsigned long long)sub_0000000140D806E0(pLocal1))
    {
        if (pLocal2[*(int*)pArg3].n00 == mc)
            return &pLocal2[*(int*)pArg3];
        else
            ++*(int*)pArg3;
    }
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp"
    D2_ASSERT(mc != 0);
    return nullptr;
}

// 0x0000000140D7E9C0
void sub_0000000140D7E9C0(void* pArg1, D2NpcRecordStrc* pArg2, void* pArg3)
{
    sub_0000000140D7EB00(pArg1, pArg2);
    pArg2->n34 = 0;
    (*(void**)&pArg2->p38) = 0;
    if (pArg3)
    {
        sub_0000000140DF8F60((UNIT*)pArg3, (Object_140DF8F60_2*)pArg2);
    }
}

// 0x0000000140D7EA20
static void sub_0000000140D7EA20(D2GameStrc* pArg1, Object_140D7EA20_1* pArg2, void* pArg3, int offset)
{
    if (offset >= 17)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp"
        D2_ASSERT(offset < MAX_NPC_INVENTORY);
        return;
    }
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    sub_0000000140D7FC50(&pArg2->n40, ((void*)&pLocal1->tbl1998[offset]));
    sub_0000000140BA33F0(&pArg2->n58, &((Object_140D7EA20_2*)((void*)&pLocal1->tbl1998[offset]))->n18);
}

// 0x0000000140D7EB00
static void* sub_0000000140D7EB00(void* pArg1, void* pArg2)
{
    sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)(sub_0000000140DF8F30(pArg2)));
    return sub_0000000140DF8EE0((Object_140DF8EE0*)pArg2);
}

// 0x0000000140D7EB40
static void* sub_0000000140D7EB40(Object_140D7EB40_2* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    Object_140D7EB40 tLocal1;
    Object_140D7EB40_1 tLocal2;
    tLocal2 = *(Object_140D7EB40_1*)sub_0000000140D7F890(&tLocal1, (void*)((unsigned long long(*)())sub_0000000143701610)(), &pArg1, &nArg3, &nArg4);
    Object_140D7EB40_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000140D806E0(&pArg1->n3840);
    void* pLocal5 = sub_0000000140D805E0(&pArg1->n3840);
    Object_140D7EB40_1 tLocal6;
    tLocal6 = tLocal3;
    return ((void*(*)(void*, void*, void*))sub_0000000140D7F7C0)(pLocal5, pLocal4, &tLocal6);
}

// 0x0000000140D7EC30
static void SUNITPROXY_CountPlayersInLevel(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        Object_140D7EC30* pLocal2 = (Object_140D7EC30*)pArg3;
        if (pLocal2->n00 == RoomGetLevelID((ROOM*)pLocal1))
        {
            ++pLocal2->n04;
        }
    }
}

// 0x0000000140D7F080
static void* sub_0000000140D7F080(void*** pArg1, void* pArg2)
{
    return sub_0000000140D7EB00(**pArg1, pArg2);
}

// 0x0000000140D7F0C0
static void sub_0000000140D7F0C0(Object_140D7F0C0_2* pArg1, D2NpcRecordStrc* pArg2)
{
    Object_140D7F0C0_4* pLocal1 = (Object_140D7F0C0_4*)sub_0000000140A8D100(pArg1->p08->p00->gameVersion, pArg2->n00);
    if (pLocal1 && pLocal1->n0A == pArg1->p10->n00 && (pLocal1->n09 || pLocal1->n08) && pArg2->n30 && pArg2->n34)
    {
        void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p08->p00, 1, pArg2->n04);
        if (pArg1->p18->n00 && pLocal2 && !sub_0000000140E07BE0((UNIT*)pLocal2, -1))
        {
            MONSTERAI_CloseNpcInteractions((UNIT*)pLocal2, 0);
            sub_0000000140D7E9C0(pArg1->p08->p00, pArg2, pLocal2);
            return;
        }
        if (pArg1->p18->n00 || (long long)pArg1->p00 > (long long)(&pArg2->p38->n3A980))
        {
            pArg2->n35 = 1;
            pArg2->p38 = (Object_140D7F0C0_7*)pArg1->p00;
        }
    }
}

// 0x0000000140D7F4E0
void* sub_0000000140D7F4E0(Object_140D7F4E0_1* pArg1, void* pArg2, Object_140D7F4E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140D7F4E0*)(&pArg3->n78), pArg1 = (Object_140D7F4E0_1*)(&pArg1->n78))
    {
        void* pLocal1 = operator new(120, sub_0000000140D7F590(pArg3));
        void* pLocal2 = sub_0000000140D7F840(pArg1);
        sub_0000000140D7FAE0((Object_140D7FAE0*)pLocal1, (Object_140D7FAE0_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140D7F660
void* sub_0000000140D7F660(Object_140D7F660* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140D80620(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140D7F660_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(120, pLocal1);
    void* pLocal3 = sub_0000000140D7F830(pArg2);
    sub_0000000140D7FAE0((Object_140D7FAE0*)pLocal2, (Object_140D7FAE0_1*)pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140D7F750
static void* sub_0000000140D7F750(Object_140D7F750* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140D7F080((void***)(&pArg3), pArg1);
    }
    return pArg1;
}

// 0x0000000140D7F7C0
static void* sub_0000000140D7F7C0(D2NpcRecordStrc* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140D7F0C0((Object_140D7F0C0_2*)pArg3, pArg1);
    }
    return pArg1;
}

// 0x0000000140D7FAE0
void* sub_0000000140D7FAE0(Object_140D7FAE0* pArg1, Object_140D7FAE0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140D7F9A0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140D7FA50(pLocal2, &pArg2->n18);
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n35 = pArg2->n35;
    pArg1->p38 = pArg2->p38;
    void* pLocal3 = &pArg1->n40;
    sub_0000000140ABA370(pLocal3, &pArg2->n40);
    void* pLocal4 = &pArg1->n58;
    sub_0000000140ABA130(pLocal4, &pArg2->n58);
    pArg1->p70 = pArg2->p70;
    return pArg1;
}

