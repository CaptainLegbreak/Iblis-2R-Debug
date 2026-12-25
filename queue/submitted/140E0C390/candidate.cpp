// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140E0C390;
struct Object_140E0C390_1;
struct UNIT;
struct Object_140E0C390_1
{
    char _unk0x00[0x4A];
    unsigned char n4A;                      // 0x4A
};
struct Object_140E0C390
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0C390
void sub_0000000140E0C390(Object_140E0C390* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 35);
    if (pLocal1)
    {
        Object_140E0C390_1* pLocal2;
        if ((pLocal2 = (Object_140E0C390_1*)(&pLocal1->n20))->n4A)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        UNITS_ChangeAnimMode(pArg1->p08, 0);
    }
}
