// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0F8E0;
struct UNIT;
struct Object_140F0F8E0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
int sub_0000000140F18310(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140F19830(D2QuestDataStrc*);   // 0x0000000140F19830
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F198C0(void*, unsigned char, unsigned char);   // 0x0000000140F198C0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140F19A80(D2GameStrc*, UNIT*, void*);   // 0x0000000140F19A80

// 0x0000000140F0F8E0
void sub_0000000140F0F8E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 4);
    if (sub_00000001409A5180(pLocal1, pLocal2->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal1, pLocal2->nQuestFlag, 1) == 1)
        return;
    Object_140F0F8E0* pLocal3 = (Object_140F0F8E0*)(&pLocal2->tState);
    if (!pLocal3->n50 && pLocal2->fState < 6)
    {
        sub_0000000140F19830((D2QuestDataStrc*)pLocal2);
        sub_0000000140F198C0(pLocal2, 0, 1);
        QUESTS_StateDebug(pLocal2, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x81B);
        pLocal2->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal2, 5, pArg2, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, true);
        sub_0000000140DA0740(pArg1, 4, 13);
        SUNIT_IterateUnitsOfType(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F19A80);
    }
}
