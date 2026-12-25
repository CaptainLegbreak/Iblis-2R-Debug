// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F184C0;
struct Object_140F184C0_1;
struct ROOM;
struct UNIT;
struct Object_140F184C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140F184C0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x19];
    int n6C;                                // 0x6C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40

// 0x0000000140F184C0
void sub_0000000140F184C0(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return;
    Object_140F184C0* pLocal2 = (Object_140F184C0*)(&pLocal1->n20);
    ROOM* pLocal3 = pArg2;
    Object_140F184C0_1 tLocal4;
    sub_000000014090B9F0(pArg2, &tLocal4);
    int nLocal5 = nArg3;
    int nLocal6 = nArg4;
    int nLocal7 = 0;
    while (nLocal5 < tLocal4.n00 || nLocal6 < tLocal4.n04 || nLocal5 >= tLocal4.n00 + tLocal4.n08 - 1 || nLocal6 >= tLocal4.n04 + tLocal4.n0C - 1)
    {
        ++nLocal5;
        ++nLocal6;
        ++nLocal7;
        if (nLocal7 > 20)
        {
            nLocal5 = nArg3;
            nLocal5 = nArg4;
            break;
        }
    }
    sub_0000000140DA0C40(pArg1, pArg2, &nLocal5, 2, 256, &pLocal3, 1, 100);
    if (!pLocal3)
    {
        pLocal3 = pArg2;
        nLocal5 = nArg3;
        nLocal6 = nArg4;
    }
    UNIT* pLocal8 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal3, nLocal5, nLocal6, 265, 1, 5, 0);
    if (!pLocal8)
    {
        int nLocal9 = 0;
        while (nLocal9 < 20)
        {
            ++nLocal5;
            ++nLocal6;
            pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal6);
            if (!pLocal3)
            {
                pLocal3 = pArg2;
                nLocal5 = nArg3;
                nLocal6 = nArg4;
            }
            sub_0000000140DA0C40(pArg1, pLocal3, &nLocal5, 2, 256, &pLocal3, 2, 100);
            if (!pLocal3)
            {
                pLocal3 = pArg2;
                nLocal5 = nArg3;
                nLocal6 = nArg4;
            }
            ++nLocal9;
            pLocal8 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal3, nLocal5, nLocal6, 265, 1, 10, 0);
            if (pLocal8)
                break;
        }
    }
    if (!pLocal8)
        pLocal8 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 265, 1, 15, 0);
    if (pLocal8)
    {
        pLocal8->n124 |= 0x3000000;
        pLocal2->n51 = 1;
        pLocal2->n52 = 0;
        pLocal2->n6C = UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 616);
    }
}
