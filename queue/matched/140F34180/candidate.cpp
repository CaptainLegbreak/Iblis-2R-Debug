// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140F34180;
struct Object_140F34180_1;
struct UNIT;
struct Object_140F34180_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F34180
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xA];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_140F34180_1* p20;                // 0x20
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F34180
void sub_0000000140F34180(D2GameStrc* pArg1, void* pArg2, Object_140F34180_1* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 14);
    if (pLocal1)
    {
        Object_140F34180* pLocal2 = (Object_140F34180*)(&pLocal1->n20);
        pLocal2->p20 = pArg3;
        if (pLocal2->n01)
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pLocal1->pGame, 1, pLocal2->n0C);
            if (pLocal3 && pLocal2->p20 && pLocal2->p20->p08 && !pLocal2->n10)
            {
                void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                sub_0000000140B3BAC0(&pLocal2->p20, pLocal4);
                pLocal2->n10 = 1;
            }
        }
    }
}
