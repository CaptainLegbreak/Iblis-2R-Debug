// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_14090C150;
struct D2QuestArgStrc;
struct Object_140EACE00_1;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_140EACE00_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xF];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x22];
    int n34;                                // 0x34
    char _unk0x38[0x5];
    unsigned char n3D;                      // 0x3D
};
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};

int sub_000000014090C150(Object_14090C150*);   // 0x000000014090C150
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140BE2440(void*, int);   // 0x0000000140BE2440
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the pointer types here are ours, and the code is the same
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140EA0480(void*);   // 0x0000000140EA0480
int sub_0000000140EAB6B0(void*, void*, void*);   // 0x0000000140EAB6B0
int ACT2Q6_UnitIterate_UpdateQuestStateFlags(void*, void*, void*);   // 0x0000000140EAB7A0
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140EACE00
void sub_0000000140EACE00(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 < 40)
        return;
    if (nLocal3 >= 75)
        return;
    if (nLocal2 == 40)
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
    if (!pLocal1->bNotIntro)
        return;
    Object_140EACE00_1* pLocal4 = (Object_140EACE00_1*)(&pLocal1->tState);
    if (!pLocal4->n01)
    {
        if (pLocal4->n34 == 0)
        {
            void* pLocal5 = &pArg2->ptGame->n190;
            pLocal4->n34 = sub_000000014090C150(*(Object_14090C150**)sub_0000000140BA3D00(pLocal5, (void*)1));
        }
        if (pLocal4->n34 == 0)
            return;
        if (nLocal3 == pLocal4->n34)
        {
            if (pLocal1->fState != 2)
            {
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 788);
                if (pLocal1->n13 <= 1)
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, false);
                }
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, pArg2->p18, nullptr);
            }
            return;
        }
        if (nLocal3 == 46)
        {
            if (!pLocal1->fState)
            {
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 804);
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, pArg2->p18, nullptr);
            }
            if (!pLocal1->n13)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, true);
            }
        }
    }
    if (nLocal3 == 73)
    {
        if (pLocal1->fState <= 1)
        {
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 818);
            if (pLocal1->n13 <= 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, false);
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, pArg2->p18, nullptr);
            }
        }
        int nLocal6;
        if (!pLocal4->n3D && (nLocal6 = sub_0000000140BE2440(pArg2->ptGame, 73)) < 1 && pLocal1->n13 >= 11)
            pLocal4->n3D = 1;
    }
    int nLocal7;
    if (nLocal2 == 73 && pLocal1->n13 >= 4 && !pLocal4->n11 && (nLocal7 = sub_0000000140BE2440(pArg2->ptGame, 73)) == 0)
    {
        sub_0000000140EA0480(pArg2->ptGame);
        pLocal4->n11 = 1;
    }
}
