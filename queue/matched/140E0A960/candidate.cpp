// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0A960;
struct UNIT;
struct Object_140E0A960
{
    char _unk0x00[0xEC];
    int anEC[1];                            // 0xEC
    char _unk0xF0[0x8];
    unsigned char anF8[1];                  // 0xF8
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E10680(void*, void*);   // 0x0000000140E10680

// 0x0000000140E0A960
int sub_0000000140E0A960(D2GameStrc* pArg1, void* pArg2, UNIT** pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 32);
    if (pLocal1)
    {
        Object_140E0A960* pLocal2 = (Object_140E0A960*)(&pLocal1->n20);
        int nLocal3 = sub_0000000140E10680(pLocal1, pArg2);
        if (nLocal3 >= 0 && pLocal2->anF8[nLocal3])
        {
            UNIT* pLocal4 = SUNIT_GetServerUnit(pArg1, 2, pLocal2->anEC[nLocal3]);
            if (pLocal4)
            {
                *pArg3 = pLocal4;
                return 1;
            }
        }
    }
    return 0;
}
