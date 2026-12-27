// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
};

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void ACT2Q4_RunSeqFilter(void*);   // 0x0000000140EA9FE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EAA040
bool ACT2Q4_SeqCallback(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 735);
        ACT2Q4_RunSeqFilter(pArg1);
        return true;
    }
    return true;
}
