// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140D9F480;
struct Object_140D9F480_1;
struct Object_140F27CE0;
struct Unit;
struct Object_140F27CE0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140D9F480(Object_140D9F480*, UNIT*, Object_140D9F480_1*, int, int);   // 0x0000000140D9F480
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0

// 0x0000000140F27CE0
void sub_0000000140F27CE0(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_1409F7650_1 tLocal1;
    UNITS_GetCoords(pArg2, &tLocal1);
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal2)
    {
        Object_140F27CE0* pLocal3 = (Object_140F27CE0*)(&pLocal2->tState);
        if (tLocal1.n00 == pLocal3->n30 && tLocal1.n04 == pLocal3->n34)
        {
            if (!sub_0000000140D9F480((Object_140D9F480*)pArg1, (UNIT*)pArg2, (Object_140D9F480_1*)(&pLocal3->n30), 2, sub_0000000140E1DDF0(pArg1->gameVersion, 36)))
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->nFrame + 10, 0, 0, 0);
            return;
        }
        if (tLocal1.n00 == pLocal3->n38 && tLocal1.n04 == pLocal3->n3C)
        {
            if (!sub_0000000140D9F480((Object_140D9F480*)pArg1, (UNIT*)pArg2, (Object_140D9F480_1*)(&pLocal3->n38), 2, sub_0000000140E1DDF0(pArg1->gameVersion, 37)))
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->nFrame + 10, 0, 0, 0);
            return;
        }
        if (tLocal1.n00 == pLocal3->n40 && tLocal1.n04 == pLocal3->n44 && !sub_0000000140D9F480((Object_140D9F480*)pArg1, (UNIT*)pArg2, (Object_140D9F480_1*)(&pLocal3->n40), 2, sub_0000000140E1DDF0(pArg1->gameVersion, 38)))
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->nFrame + 10, 0, 0, 0);
    }
}
