// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
};
struct D2QuestArgStrc
{
    char _unk0x00[0x28];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};

void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140DA0B20

// 0x0000000140EAB130
void ACT2Q5_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    if (!pLocal1->bNotIntro)
    {
        return;
    }
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 < 40)
    {
        return;
    }
    if (nLocal2 == 40)
    {
        QUESTS_QuickRemovePlayerGUID((D2QuestDataStrc*)pLocal1, (D2QuestArgStrc*)pArg2);
    }
}
