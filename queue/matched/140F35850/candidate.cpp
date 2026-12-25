// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F35850;
struct UNIT;
struct Object_140F35850
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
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
int sub_0000000140F34AD0(void*, void*, void*);   // 0x0000000140F34AD0

// 0x0000000140F35850
void sub_0000000140F35850(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F35850* pLocal2 = (Object_140F35850*)(&pLocal1->n20);
    --pLocal2->n08;
    if (pLocal2->n08 == 0 && pLocal1->bNotIntro && pLocal2->n02 && pLocal1->fState <= 3)
    {
        pLocal2->n05 = 1;
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 8, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, true);
    }
}
