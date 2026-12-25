// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0A8A0;
struct Object_140E10680_1;
struct UNIT;
struct Object_140E0A8A0
{
    char _unk0x00[0x108];
    unsigned char an108[1];                 // 0x108
    char _unk0x109[0xB];
    int an114[1];                           // 0x114
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E10680(Object_140E10680_1*, UNIT*);   // 0x0000000140E10680

// 0x0000000140E0A8A0
void sub_0000000140E0A8A0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 32);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0A8A0* pLocal2 = (Object_140E0A8A0*)(&pLocal1->n20);
        int nLocal3 = sub_0000000140E10680((Object_140E10680_1*)pLocal1, (UNIT*)pArg3);
        if (nLocal3 >= 0)
        {
            ++pLocal2->an114[nLocal3];
            if (pLocal2->an114[nLocal3] >= 5)
                pLocal2->an108[nLocal3] = 1;
        }
    }
}
