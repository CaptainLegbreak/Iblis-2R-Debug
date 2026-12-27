// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x2D3];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int ACT1Q5_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F1B760
int sub_0000000140F1B7F0(D2GameStrc*, void*, void*);   // 0x0000000140F1B7F0

// 0x0000000140F13E70
void sub_0000000140F13E70(void* pArg1, void* pArg2, int nArg3)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 5);
    if (!pLocal1 || !pLocal1->bNotIntro || pLocal1->fState >= 4)
    {
        return;
    }
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, pLocal1->nQuestFlag, 0) == 1)
    {
        return;
    }
    if (nArg3)
    {
        if (pLocal1->fState == 2 || pLocal1->fState == 3)
        {
            sub_00000001409A5220(pLocal2, pLocal1->nQuestFlag, 1);
        }
        return;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->nQuestFlag, 1) == 1 && pLocal1->fState != 3)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 622);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, 1);
        SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B7F0);
    }
}
