// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0C490;
struct UNIT;
struct Object_140E0C490
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x3];
    int nAC;                                // 0xAC
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
short sub_000000014065B080(void*, int, int);   // 0x000000014065B080
// iblis: differs its result is read at the size this caller uses
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140DA1040(void*);   // 0x0000000140DA1040
// iblis: differs the class name of a placeholder constructor is not the function's name
int ACT5Q6_UnitIterate_SendZooMonsterIdToClient(void*, void*, void*);   // 0x0000000140E186E0

// 0x0000000140E0C490
void* sub_0000000140E0C490(D2GameStrc** pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(*pArg1, 36);
    Object_140E0C490* pLocal2 = (Object_140E0C490*)(&pLocal1->n20);
    if (!pLocal2->nA8)
    {
        int nLocal3 = 0;
        int nLocal4 = DataTablesGetMonsterCount((*pArg1)->nDataSet);
        while (!pLocal2->nA8 && nLocal3 < 10)
        {
            pLocal2->nAC = sub_000000014065B080(sub_0000000140DA1040(pLocal1->pGame), 1, nLocal4);
            ++nLocal3;
            if (MonsterClassTestFlag((*pArg1)->nDataSet, pLocal2->nAC, 22))
                pLocal2->nA8 = 1;
        }
        if (!pLocal2->nA8)
        {
            pLocal2->nA8 = 1;
            pLocal2->nAC = 0;
        }
        if (pLocal2->nA8)
            return SUNIT_IterateUnitsOfType(*pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_SendZooMonsterIdToClient);
    }
}
