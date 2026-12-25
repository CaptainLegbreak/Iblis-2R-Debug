// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140E0BAA0;
struct UNIT;
struct Object_140E0BAA0
{
    char _unk0x00[0x20];
    int an20[1];                            // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0BAA0
void* sub_0000000140E0BAA0(D2GameStrc* pArg1, short nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    Object_140E0BAA0* pLocal2 = (Object_140E0BAA0*)(&pLocal1->n20);
    for (int nLocal3 = 0; nLocal3 < pLocal2->n40; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal2->an20[nLocal3]);
        if (UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x444) == nArg2)
            return pLocal4;
    }
    return nullptr;
}
