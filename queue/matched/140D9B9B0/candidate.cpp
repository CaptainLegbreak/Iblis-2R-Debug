// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140D9B9B0;
struct Object_140D9B9B0_1;
struct Object_140D9B9B0_2;
struct Object_140D9B9B0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D9B9B0_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x2DD];
    int n2F0;                           // 0x2F0
};
struct Object_140D9B9B0_2
{
    Object_140D9B9B0_1* p00;            // 0x00
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* UnitGetQuestEventList(UNIT*);   // 0x00000001409F4A60
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void ACT3Q4_CheckGoldenBirdBoss(void*, void*);   // 0x0000000140F33B70

// 0x0000000140D9B9B0
void QUESTS_SetGoldenBirdSpawn(Object_140D9B9B0* pArg1, void* pArg2)
{
    Object_140D9B9B0_2* pLocal1 = (Object_140D9B9B0_2*)UnitGetQuestEventList((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom((UNIT*)pArg2));
        unsigned char nLocal3 = pArg1->n106;
        if (DrlgGetActNum(nLocal3, nLocal2) == 2 && pLocal1->p00->n2F0 == 20 && pLocal1->p00->n12 == 1)
        {
            ACT3Q4_CheckGoldenBirdBoss(pLocal1->p00, pArg2);
        }
    }
}
