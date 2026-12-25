// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140EAA040;
struct Object_140EAA040
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
};

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void ACT2Q4_RunSeqFilter(void*);   // 0x0000000140EA9FE0

// 0x0000000140EAA040
bool ACT2Q4_SeqCallback(Object_140EAA040* pArg1)
{
    if (!pArg1->n14 && pArg1->n11 == 1)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 735);
        ACT2Q4_RunSeqFilter(pArg1);
        return true;
    }
    return true;
}
