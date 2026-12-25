// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140B3B9F0;
struct Object_140C9ED20;
struct UNIT;
struct Object_140E0E3E0;
struct Object_140E0E3E0_1;
struct Object_140E0E3E0_2;
struct Object_140E0E3E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140E0E3E0_1
{
    char _unk0x00[0x91];
    unsigned char n91;                  // 0x91
    char _unk0x92[0x2];
    int n94;                            // 0x94
    char _unk0x98[0x70];
    Object_140E0E3E0_2* p108;           // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                 // 0x118
};
struct Object_140E0E3E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140B3B9F0(Object_140B3B9F0*);   // 0x0000000140B3B9F0
void* sub_0000000140B3BAC0(void**, void**);   // 0x0000000140B3BAC0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0E3E0
void sub_0000000140E0E3E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140E0E3E0* pLocal1 = (Object_140E0E3E0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (pLocal1)
    {
        Object_140E0E3E0_1* pLocal2 = (Object_140E0E3E0_1*)(&pLocal1->n20);
        if (pArg3)
        {
            pLocal2->p108 = (Object_140E0E3E0_2*)sub_0000000140B3B9F0((Object_140B3B9F0*)pArg3);
            if (pLocal2->n91)
            {
                void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->p08, 1, pLocal2->n94);
                if (pLocal3 && pLocal2->p108 && pLocal2->p108->p08 && !pLocal2->n118)
                {
                    void* pLocal4 = AIGENERAL_GetMapAiFromUnit((UNIT*)pLocal3);
                    sub_0000000140B3BAC0((void**)(&pLocal2->p108), (void**)pLocal4);
                    pLocal2->n118 = 1;
                }
            }
        }
    }
}
