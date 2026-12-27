// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0E6A0;
struct Object_140E0E6A0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140E08B50(void*, void*, unsigned short);   // 0x0000000140E08B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E0D7F0(D2QuestDataStrc*);   // 0x0000000140E0D7F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E0E6A0
void sub_0000000140E0E6A0(void* pArg1, Object_140E0E6A0* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    switch (nLocal1)
    {
    case 520:
        if (nLocal2 == 0x4E23)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 512:
        if (nLocal2 == 0x4E2E)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 513:
        if (nLocal2 == 0x4E47 || nLocal2 == 0x4E46 || nLocal2 == 0x4E45)
        {
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
            D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg2->p00, 31);
            if (pLocal3)
                sub_0000000140E0D7F0((D2QuestDataStrc*)pLocal3);
        }
        break;
    case 514:
        if (nLocal2 == 0x4E56 || nLocal2 == 0x4E55 || nLocal2 == 0x4E57)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 515:
        if (nLocal2 == 0x4E63 || nLocal2 == 0x4E62 || nLocal2 == 0x4E61)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
    }
}
