// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F36700;
struct Object_140F36700
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
};

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F36700
void ACT3Q2_Callback03_ChangedLevel(void* pArg1, Object_140F36700* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    int nLocal2 = pArg2->n30;
    if (nLocal2 == 77 && pLocal1->bNotIntro && pLocal1->fState < 3)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 298);
    }
}
