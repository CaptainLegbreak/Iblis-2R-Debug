// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140F0FDC0;
struct Object_140F11C10;
struct ROOM;
struct Object_140F0FDC0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x19];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x24];
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x4];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0xD];
    int nAC;                                // 0xAC
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140F11C10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    ROOM* p10;                              // 0x10
    void* _unk0x18[2];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* _unk0x30[1];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F11C10(Object_140F11C10*);   // 0x0000000140F11C10

// 0x0000000140F0FDC0
void sub_0000000140F0FDC0(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return;
    Object_140F0FDC0* pLocal2 = (Object_140F0FDC0*)(&pLocal1->tState);
    pLocal2->n99 = 1;
    pLocal2->n52 = 1;
    if (pLocal2->n74 == 1)
    {
        UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pLocal2->n70);
        if (pLocal3)
        {
            Object_140F11C10 tLocal4;
            tLocal4.p08 = pLocal3;
            tLocal4.p00 = pArg1;
            tLocal4.p10 = UnitGetRoom(pLocal3);
            tLocal4.n28 = UnitGetGameX(pLocal3);
            tLocal4.n2C = UnitGetGameY(pLocal3);
            sub_0000000140F11C10(&tLocal4);
            if (pLocal2->n51 == 1)
            {
                UNIT* pLocal5 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal2->n6C);
                if (pLocal5)
                {
                    Object_1409F7650_1 tLocal6;
                    UNITS_GetCoords(pLocal5, &tLocal6);
                    ROOM* pLocal7 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal5), tLocal6.n00, tLocal6.n04);
                    if (pLocal7)
                    {
                        UNIT* pLocal8 = (UNIT*)sub_0000000140C98E50(2, 189, tLocal6.n00, tLocal6.n04, pArg1, (UNIT*)pLocal7, 1, 1, 0, nullptr);
                        if (pLocal8)
                        {
                            pLocal2->n9E = 1;
                            pLocal2->nAC = UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x9B1);
                        }
                    }
                }
            }
        }
    }
}
