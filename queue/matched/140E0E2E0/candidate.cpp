// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140B3B9F0;
struct Object_140E0E2E0;
struct Object_140E0E2E0_1;
struct UNIT;
struct Object_140E0E2E0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E0E2E0
{
    Object_140E0E2E0_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x1];
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x1];
    unsigned char n1F;                      // 0x1F
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140B3B9F0(Object_140B3B9F0*);   // 0x0000000140B3B9F0
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0E2E0
void sub_0000000140E0E2E0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 31);
    if (pLocal1 && pArg3)
    {
        Object_140E0E2E0* pLocal2 = (Object_140E0E2E0*)(&pLocal1->n20);
        pLocal2->p00 = (Object_140E0E2E0_1*)sub_0000000140B3B9F0((Object_140B3B9F0*)pArg3);
        if (pLocal2->n1D)
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pLocal1->pGame, 1, pLocal2->n18);
            if (pLocal3 && pLocal2->p00 && pLocal2->p00->p08 && !pLocal2->n1F)
            {
                void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                sub_0000000140B3BAC0(&pLocal2->p00, pLocal4);
                pLocal2->n1F = 1;
            }
        }
    }
}
