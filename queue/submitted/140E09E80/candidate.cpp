// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09E80;
struct Object_140E09E80_1;
struct Object_140E11040_1;
struct UNIT;
struct Object_140E09E80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140E09E80
{
    char _unk0x00[0x86];
    unsigned char an86[1];                  // 0x86
    char _unk0x87[0x5];
    Object_140E09E80_1 at8C[1];             // 0x8C
    char _unk0x94[0x10];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x62];
    unsigned char an10E[1];                 // 0x10E
};
#pragma pack(pop)
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
struct Object_140E11040_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x20];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E0FBD0(void*, void*, void*);   // 0x0000000140E0FBD0
int sub_0000000140E11040(D2QuestDataStrc*, Object_140E11040_1*, int);   // 0x0000000140E11040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E09E80
void sub_0000000140E09E80(Object_140E11040_1* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 32);
    Object_140E09E80* pLocal2 = (Object_140E09E80*)(&pLocal1->tState);
    if (pLocal1->bNotIntro)
    {
        if (pLocal1->fState < 2)
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 772);
        if (!pLocal1->n13 && pLocal2->nA8 < 5)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FBD0, true);
        }
        for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
        {
            if (!pLocal2->an86[nLocal3])
            {
                for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
                {
                    if (pLocal2->at8C[nLocal4].n00 == pArg1->n28 && pLocal2->at8C[nLocal4].n04 == pArg1->n2C)
                        return;
                }
                pLocal2->at8C[nLocal3].n00 = pArg1->n28;
                pLocal2->at8C[nLocal3].n04 = pArg1->n2C;
                int nLocal5 = sub_0000000140E11040((D2QuestDataStrc*)pLocal1, pArg1, nLocal3);
                int nLocal6 = pLocal2->nA4;
                pLocal2->nA4 = nLocal6 + nLocal5;
                pLocal2->an86[nLocal3] = 1;
                pLocal2->an10E[nLocal3] = 0;
                break;
            }
        }
    }
}
