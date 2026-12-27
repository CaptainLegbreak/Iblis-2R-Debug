// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct Object_140EA8420_1;
struct UNIT;
struct Object_140EA8420_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct D2QuestArgStrc
{
    char _unk0x00[0x28];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140EA7690(D2QuestDataStrc*);   // 0x0000000140EA7690
int sub_0000000140EA7780(D2GameStrc*, void*, void*);   // 0x0000000140EA7780
void sub_0000000140EA81F0(void*);   // 0x0000000140EA81F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA8420
void sub_0000000140EA8420(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    Object_140EA8420_1* pLocal4 = (Object_140EA8420_1*)(&pLocal1->tState);
    if ((nLocal3 == 44 || nLocal3 == 45) && !pLocal1->fState && pLocal1->bNotIntro == 1)
        sub_0000000140EA81F0(pLocal1);
    if (nLocal3 == 40 && pLocal4->n03 == 1 && sub_0000000140EA7690(pLocal1))
    {
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
        pLocal4->n03 = 0;
    }
    if (nLocal2 == 40)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        if (pLocal1->fState == 2)
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 580);
    }
}
