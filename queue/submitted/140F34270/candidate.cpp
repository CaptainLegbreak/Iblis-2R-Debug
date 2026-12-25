// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140F34270;
struct Object_140F34270_1;
struct UNIT;
struct Object_140F34270_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F34270
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_140F34270_1* p28;                // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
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

// 0x0000000140F34270
void sub_0000000140F34270(D2GameStrc* pArg1, void* pArg2, Object_140F34270_1* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 20);
    if (pLocal1)
    {
        Object_140F34270* pLocal2 = (Object_140F34270*)(&pLocal1->n20);
        pLocal2->p28 = pArg3;
        if (pLocal2->n20)
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pLocal1->pGame, 1, pLocal2->n34);
            if (pLocal3 && pLocal2->p28 && pLocal2->p28->p08 && !pLocal2->n38)
            {
                void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                sub_0000000140B3BAC0(&pLocal2->p28, pLocal4);
                pLocal2->n38 = 1;
            }
        }
    }
}
