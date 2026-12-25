// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09DF0;
struct UNIT;
struct Object_140E09DF0
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E17160(void*, void*, void*);   // 0x0000000140E17160

// 0x0000000140E09DF0
void sub_0000000140E09DF0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 36);
    if (pLocal1)
    {
        Object_140E09DF0* pLocal2 = (Object_140E09DF0*)(&pLocal1->n20);
        pLocal2->n86 = 1;
        if (pLocal1->bNotIntro && pLocal1->n13 < 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E17160, true);
        }
    }
}
