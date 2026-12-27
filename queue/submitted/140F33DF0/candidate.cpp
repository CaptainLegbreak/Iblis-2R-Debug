// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F33DF0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x101];
    unsigned char nGameType;            // 0x101
};
struct Object_140F33DF0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F3D760(void*, void*, void*);   // 0x0000000140F3D760
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F33DF0
void sub_0000000140F33DF0(D2GameStrc* pArg1, unsigned char nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 20);
    if (pLocal1 && pLocal1->bNotIntro && pLocal1->fState < 6)
    {
        Object_140F33DF0* pLocal2 = (Object_140F33DF0*)(&pLocal1->tState);
        int nLocal3;
        if (nArg2)
            nLocal3 = pLocal2->n30;
        else
        {
            pLocal2->n30 = pLocal1->n13;
            if (Byte(pLocal1->pGame->nGameType) == Byte(3))
                nLocal3 = 6;
            else
                nLocal3 = 7;
        }
        bool bLocal4 = false;
        if (pLocal1->fState > 0)
            bLocal4 = true;
        QUESTS_UnitIterate(pLocal1, nLocal3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, bLocal4);
    }
}
