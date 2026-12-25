// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C833A0;
struct Object_140E17E40;
struct UNIT;
struct Object_140E17E40
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_0000000140C833A0(Object_140C833A0*, int, int);   // 0x0000000140C833A0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E17E40
void sub_0000000140E17E40(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 40, 13);
    sub_00000001409A5220(pArg3, 40, 0);
    int nLocal1 = pArg1->nDifficulty;
    D2ClientStrc* pLocal2 = SUNIT_GetClientFromPlayer(pArg2);
    sub_0000000140C833A0((Object_140C833A0*)pLocal2, 5, nLocal1);
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 36);
    if (pLocal3)
    {
        Object_140E17E40* pLocal4 = (Object_140E17E40*)(&pLocal3->n20);
        ++pLocal4->n88;
    }
}
