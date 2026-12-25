// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F318B0;
struct Object_140F318B0_1;
struct UNIT;
struct Object_140F318B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140F318B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    Object_140F318B0_1 t04;                 // 0x04
};
#pragma pack(pop)
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409FE570(UNIT*, int, int, int);   // 0x00000001409FE570
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F318B0
int sub_0000000140F318B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140F318B0_1* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 28);
    if (pLocal1)
    {
        Object_140F318B0* pLocal2 = (Object_140F318B0*)(&pLocal1->n20);
        if (pLocal2->n00)
        {
            *pArg3 = pLocal2->t04;
            if (pLocal2->n02)
                return 1;
            pArg3->n04 -= 20;
            pLocal2->n02 = 1;
            if (!sub_00000001409FE570(pArg2, pArg3->n00, pArg3->n04, 0x3C01))
            {
                pLocal2->t04 = *pArg3;
                return 1;
            }
            pArg3->n04 += 9;
            if (!sub_00000001409FE570(pArg2, pArg3->n00, pArg3->n04, 0x3C01))
            {
                pLocal2->t04 = *pArg3;
                return 1;
            }
            pArg3->n00 += 2;
            if (!sub_00000001409FE570(pArg2, pArg3->n00, pArg3->n04, 0x3C01))
            {
                pLocal2->t04 = *pArg3;
                return 1;
            }
            pArg3->n00 -= 4;
            if (!sub_00000001409FE570(pArg2, pArg3->n00, pArg3->n04, 0x3C01))
            {
                pLocal2->t04 = *pArg3;
                return 1;
            }
            *pArg3 = pLocal2->t04;
            pArg3->n04 -= 8;
            if (!sub_00000001409FE570(pArg2, pArg3->n00, pArg3->n04, 0x3C01))
            {
                pLocal2->t04 = *pArg3;
                return 1;
            }
            pArg3->n04 += 5;
            pLocal2->t04 = *pArg3;
            return 1;
        }
    }
    return 0;
}
