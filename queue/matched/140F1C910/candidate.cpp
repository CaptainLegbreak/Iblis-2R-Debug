// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct ROOM;
struct Object_140F1C910;
struct D2QuestDataStrc;
struct Object_140F1C910_2;
struct Object_140F1C910
{
    char _unk0x00[0x68];
    int a68[8];
    unsigned short n88;                 // 0x88
    char _unk0x8A[0x86];
    void* p110;                         // 0x110
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
};
struct Object_140F1C910_2
{
    void* p00;                          // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here

// 0x0000000140F1C910
void ACT1Q5_SpawnTowerChestMissiles(D2QuestDataStrc* pArg1, Object_140F1C910* pArg2)
{
    if (!pArg2->n118 || pArg2->n119)
    {
        return;
    }
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg2->n88; ++nLocal2)
    {
        void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->pGame, 2, pArg2->a68[nLocal2]);
        if (pLocal3)
        {
            Object_140F1C910_2 tLocal4;
            tLocal4.p00 = pArg2->p110;
            if (!pLocal1)
            {
                void* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal3), *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4));
                if (pLocal5)
                {
                    pLocal1 = sub_0000000140CA3EF0(pArg1->pGame, pLocal5, *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4), 326, 12, -1, 8);
                }
                if (!pLocal1)
                {
                    UNITS_GetCoords((UNIT*)pLocal3, (Object_1409F7650_1*)(&tLocal4));
                    *(int*)((char*)&tLocal4 + 0) += 5;
                    *(int*)((char*)&tLocal4 + 4) += 5;
                    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal3), *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4));
                    pLocal1 = sub_0000000140CA3EF0(pArg1->pGame, pLocal5, *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4), 326, 12, -1, 8);
                }
            }
            if (pLocal1)
            {
                pArg2->n119 = 1;
                int nLocal6 = UnitGetGameY((UNIT*)pLocal3);
                int nLocal7 = UnitGetGameX((UNIT*)pLocal3);
                void* pLocal8 = pArg1->pGame;
                void* pLocal9 = sub_0000000140BF10E0((D2GameStrc*)pLocal8, (UNIT*)pLocal1, 0, 1, -1, 332, nLocal7, nLocal6);
                if (pLocal9)
                {
                    sub_0000000140AF1B20(pLocal9, pArg2->a68[nLocal2]);
                    sub_0000000140AF2320(pLocal9, 0);
                    void* pLocal10 = UnitGetRoom((UNIT*)pLocal9);
                    DUNGEON_ToggleHasPortalFlag((ROOM*)pLocal10, 0);
                }
            }
        }
    }
}
