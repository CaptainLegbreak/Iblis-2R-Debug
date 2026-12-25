// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F17B50;
struct UNIT;
struct Object_140F17B50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x96];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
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
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40

// 0x0000000140F17B50
void sub_0000000140F17B50(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal1->fState == 5)
        return;
    Object_140F17B50* pLocal2 = (Object_140F17B50*)(&pLocal1->n20);
    --pLocal2->n9C;
    if (pLocal2->n9C == 0 && pLocal2->n01 && pLocal2->n98 == 2)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
    }
}
