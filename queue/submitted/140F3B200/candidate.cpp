// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3B200;
struct UNIT;
struct Object_140F3B200
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F39AF0(void*, void*, void*);   // 0x0000000140F39AF0

// 0x0000000140F3B200
void sub_0000000140F3B200(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F3B200* pLocal2 = (Object_140F3B200*)(&pLocal1->n20);
    --pLocal2->n10;
    if (pLocal2->n10 == 0 && pLocal1->bNotIntro && pLocal2->n14 && pLocal1->fState < 4)
    {
        pLocal2->n15 = 1;
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
    }
}
