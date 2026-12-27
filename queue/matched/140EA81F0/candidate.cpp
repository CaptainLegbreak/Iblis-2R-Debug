// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Quest;
struct D2QuestDataStrc;
struct Object_140EA81F0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x4];
    unsigned char fState;               // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};
struct Object_140EA81F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void* QUESTS_GetGlobalSeed(D2GameStrc*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA8170(void*, void*);   // 0x0000000140EA8170
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA81F0
void sub_0000000140EA81F0(D2QuestDataStrc* pArg1)
{
    Object_140EA81F0_1* pLocal1 = (Object_140EA81F0_1*)(&pArg1->tState);
    if (!pArg1->fState && !pLocal1->n01)
    {
        void* pLocal2 = QUESTS_GetGlobalSeed((D2GameStrc*)pArg1->pGame);
        QUESTS_CreateTimer((Quest*)pArg1, (void*)sub_0000000140EA8170, sub_000000014065B080(pLocal2, 15, 17));
        pLocal1->n01 = 1;
    }
}
