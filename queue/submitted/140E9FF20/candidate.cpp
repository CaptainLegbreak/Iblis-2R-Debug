// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140E9FF20;
struct ROOM;
struct Object_140E9FF20
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    unsigned char n17;                      // 0x17
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290
bool sub_0000000140EA32F0(void*);   // 0x0000000140EA32F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EAA3B0(void*, void*, void*);   // 0x0000000140EAA3B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9FF20
void sub_0000000140E9FF20(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (!pLocal1 || !pLocal1->bNotIntro)
    {
        *pArg3 = 1;
        *pArg4 = 0;
        return;
    }
    Object_140E9FF20* pLocal2 = (Object_140E9FF20*)(&pLocal1->tState);
    if (!pLocal2->n11)
    {
        *pArg3 = 1;
        *pArg4 = 0;
        return;
    }
    if (sub_0000000140D9DFB0(pArg1, 12, 13) || sub_0000000140D9DFB0(pArg1, 14, 13) || ACT2Q6_IsJerhynTalkDone(pArg1))
    {
        *pArg3 = 1;
        *pArg4 = 0;
        return;
    }
    if (pLocal2->n18)
    {
        *pArg3 = 1;
        *pArg4 = 0;
        return;
    }
    if (sub_0000000140EA32F0(pArg1))
        pLocal2->n16 = 1;
    if (pLocal2->n16 == 1)
    {
        if (pLocal2->n17 && !pLocal2->n13)
        {
            *pArg3 = 0;
            *pArg4 = 1;
            if (pLocal2->n15 == 1)
            {
                if ((unsigned int)sub_0000000140E900A0(pArg2, pLocal2->n24, pLocal2->n28) <= 2)
                {
                    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pLocal2->n3C);
                    if (!pLocal3)
                    {
                        *pArg3 = 0;
                        *pArg4 = 1;
                        return;
                    }
                    Object_1409F7650_1 tLocal4;
                    UNITS_GetCoords(pLocal3, &tLocal4);
                    tLocal4.n00 += 4;
                    ROOM* pLocal5 = UnitGetRoom((UNIT*)pLocal3);
                    if (!COLLISION_FindFreeSpotWithStep(pLocal5, (D2CoordStrc*)(&tLocal4), 1, 0x3C01, 0) && !COLLISION_FindFreeSpotWithStep(pLocal5, (D2CoordStrc*)(&tLocal4), 2, 0x3C01, 0) && !COLLISION_FindFreeSpotWithStep(pLocal5, (D2CoordStrc*)(&tLocal4), 3, 0x3C01, 0))
                    {
                        *pArg3 = 0;
                        *pArg4 = 1;
                        return;
                    }
                    if (!PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal5, tLocal4.n00, tLocal4.n04, 0, 0))
                    {
                        *pArg3 = 0;
                        *pArg4 = 1;
                        return;
                    }
                    pLocal2->n13 = 1;
                    pLocal2->n18 = 1;
                }
                else
                {
                    pLocal2->n1D = 1;
                    pLocal2->n1C = 0;
                    sub_0000000140CC83E0(pArg1, pArg2, pLocal2->n24, pLocal2->n28);
                    *pArg4 = 0;
                }
            }
            return;
        }
        else
        {
            pLocal2->n1E = 0;
            pLocal2->n20 = 0;
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAA3B0);
            if (pLocal2->n1E)
            {
                sub_0000000140CC83E0(pArg1, pArg2, pLocal2->n24, pLocal2->n28);
                pLocal2->n17 = 1;
                pLocal2->n16 = 0;
                *pArg3 = 0;
                *pArg4 = 0;
            }
            else
            {
                *pArg3 = 0;
                *pArg4 = 1;
            }
            return;
        }
        return;
    }
    *pArg3 = 1;
    *pArg4 = 0;
}
