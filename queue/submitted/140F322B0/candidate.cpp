// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F322B0;
struct Object_140F322B0_1;
struct ROOM;
struct Object_140F322B0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140F322B0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    ROOM* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F322B0
void sub_0000000140F322B0(Object_140F322B0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 28);
    if (pLocal1)
    {
        Object_140F322B0_1* pLocal2 = (Object_140F322B0_1*)(&pLocal1->n20);
        if (pLocal2->n01)
        {
            pLocal2->n04 = pArg1->n28 + 7;
            pLocal2->n08 = pArg1->n2C;
            ROOM* pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pArg1->p10, pLocal2->n04, pLocal2->n08);
            void* pLocal4 = sub_0000000140CA3EF0(pArg1->p00, pLocal3, pLocal2->n04, pLocal2->n08, 368, 1, -1, 0);
            if (pLocal4)
                pLocal2->n01 = 0;
        }
        pLocal2->n00 = 1;
    }
}
