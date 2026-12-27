// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140E11790;
struct D2QuestDataStrc;
struct Object_140E11790_2;
struct ROOM;
struct Object_140E11790_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140C9ED20* pGame;            // 0x08
};
struct Object_140E11790
{
    char _unk0x00[0x91];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x2];
    int n94;                                // 0x94
    char _unk0x98[0x1A];
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x1];
    int nB4;                                // 0xB4
    char _unk0xB8[0x29];
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x2];
    int nE4;                                // 0xE4
    char _unk0xE8[0x20];
    Object_140E11790_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    ROOM* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    D2MapAIStrc** p18;                      // 0x18
    Object_140C9ED20* p20;                  // 0x20
    UNIT* p28;                              // 0x28
    ROOM* p30;                              // 0x30
    void* _unk0x38[2];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B3BAC0(void**, void**);   // 0x0000000140B3BAC0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
void* sub_0000000140DA1420(void*, int, int, ROOM*, int, short);   // 0x0000000140DA1420
void sub_0000000140E11700(void*);   // 0x0000000140E11700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E11790
void ACT5Q3_SpawnDrehyaInTown(D2QuestDataStrc* pArg1, Object_140E11790* pArg2)
{
    if (pArg2->nE1 == 1)
    {
        UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1->pGame, 2, pArg2->nE4);
        if (pLocal1)
        {
            Object_1409F7650_1 tLocal2;
            tLocal2.p28 = pLocal1;
            tLocal2.p20 = pArg1->pGame;
            tLocal2.p30 = UnitGetRoom(pLocal1);
            tLocal2.n48 = UnitGetGameX(pLocal1);
            tLocal2.n4C = UnitGetGameY(pLocal1);
            if (!pArg2->n91)
            {
                UNIT* pLocal3 = (UNIT*)sub_0000000140DA1420(pArg1->pGame, tLocal2.n48, tLocal2.n4C, tLocal2.p30, 1, 512);
                if (pLocal3)
                {
                    pArg2->n94 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 286);
                    pArg2->n91 = 1;
                    tLocal2.p18 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                    if (pArg2->p108 && pArg2->p108->p08 && !pArg2->n118)
                    {
                        pArg2->n118 = 1;
                        sub_0000000140B3BAC0((void**)(&pArg2->p108), (void**)tLocal2.p18);
                    }
                    UNITS_GetCoords((UNIT*)pLocal3, &tLocal2);
                    tLocal2.p08 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pLocal3), tLocal2.n00, tLocal2.n04);
                    if (tLocal2.p08)
                    {
                        tLocal2.p10 = (UNIT*)sub_0000000140C98E50(2, 189, tLocal2.n00, tLocal2.n04, (D2GameStrc*)pArg1->pGame, (UNIT*)tLocal2.p08, 1, 1, 0, nullptr);
                        if (tLocal2.p10)
                        {
                            pArg2->nB2 = 1;
                            pArg2->nB4 = UnitGetIdEx(tLocal2.p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 307);
                        }
                    }
                    sub_0000000140E11700(pArg1);
                }
            }
        }
    }
}
