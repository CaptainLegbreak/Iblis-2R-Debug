// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F27070;
struct UNIT;
struct Object_140F27070
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F2B5E0(void*, void*, void*);   // 0x0000000140F2B5E0

// 0x0000000140F27070
void sub_0000000140F27070(Object_140F27070* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 24);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        unsigned short* pLocal2 = (unsigned short*)(&pLocal1->n20);
        UNITS_ChangeAnimMode(pArg1->p08, *pLocal2);
        if (pLocal1->n13 != 13 && pLocal1->n13 != 2 && pLocal1->n13 != 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2B5E0, true);
        }
        return;
    }
    UNITS_ChangeAnimMode(pArg1->p08, 3);
}
