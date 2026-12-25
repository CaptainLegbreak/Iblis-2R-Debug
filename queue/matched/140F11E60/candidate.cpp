// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F11E60;
struct Object_140F11E60_1;
struct UNIT;
struct Object_140F11E60_1
{
    char _unk0x00[0x47];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x8];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    int n58;                                // 0x58
};
struct Object_140F11E60
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F11E60
void sub_0000000140F11E60(Object_140F11E60* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 4);
    if (pLocal1)
    {
        Object_140F11E60_1* pLocal2 = (Object_140F11E60_1*)(&pLocal1->n20);
        pLocal2->n47 = 1;
        if (!pLocal1->bNotIntro || pLocal2->n50)
            pLocal2->n58 = 1;
        UNITS_ChangeAnimMode(pArg1->p08, pLocal2->n58);
        return;
    }
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08) != 2)
        UNITS_ChangeAnimMode(pArg1->p08, 2);
}
