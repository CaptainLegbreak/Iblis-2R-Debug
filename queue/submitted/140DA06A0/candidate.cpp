// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140DA06A0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x4];
    unsigned char fState;               // 0x14
};
struct Object_140DA06A0_1
{
    long long _unk0x00[16];
};

int sub_000000014040D0D0(void*, void*, ...);   // 0x000000014040D0D0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140DA06A0
void QUESTS_StateDebug(D2QuestDataStrc* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->fState = *(unsigned char*)&nArg2;
    Object_140DA06A0_1 tLocal1;
    sub_000000014040D0D0(&tLocal1, (void*)"changing state to %d\n", nArg2);
    QUESTS_DebugOutput(pArg1->pGame, &tLocal1, pArg3, nArg4);
}
