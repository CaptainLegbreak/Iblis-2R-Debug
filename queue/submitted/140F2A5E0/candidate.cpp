// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C833A0;
struct Object_140F2A5E0;
struct UNIT;
struct Object_140F2A5E0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
void sub_0000000140C833A0(Object_140C833A0*, int, int);   // 0x0000000140C833A0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F2A5E0
void sub_0000000140F2A5E0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 26, 13);
    sub_00000001409A5220(pArg3, 26, 0);
    sub_00000001409A5340(pArg3, 26);
    if (Byte(pArg1->nDataSet) == Byte(1))
    {
        sub_00000001409A5220(pArg3, 26, 6);
        sub_00000001409A5220(pArg3, 26, 7);
        int nLocal1 = pArg1->nDifficulty;
        D2ClientStrc* pLocal2 = SUNIT_GetClientFromPlayer(pArg2);
        sub_0000000140C833A0((Object_140C833A0*)pLocal2, 4, nLocal1);
    }
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal3)
    {
        Object_140F2A5E0* pLocal4 = (Object_140F2A5E0*)(&pLocal3->n20);
        ++pLocal4->n20;
    }
}
