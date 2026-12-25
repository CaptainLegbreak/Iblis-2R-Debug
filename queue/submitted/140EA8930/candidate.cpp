// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EA8930;
struct UNIT;
struct Object_140EA8930
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140EA7880(void*, void*, void*);   // 0x0000000140EA7880

// 0x0000000140EA8930
unsigned char sub_0000000140EA8930(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EA8930* pLocal1 = (Object_140EA8930*)(&pArg2->n20);
    if (pArg2->fState == 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7880, true);
    }
    pLocal1->n06 = 0;
    return 1;
}
