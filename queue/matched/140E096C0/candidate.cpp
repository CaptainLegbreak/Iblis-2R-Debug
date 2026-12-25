// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E096C0;
struct Object_140E096C0_1;
struct UNIT;
struct Object_140E096C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_140E096C0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E096C0
void sub_0000000140E096C0(Object_140E096C0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 35);
    Object_140E096C0_1* pLocal2 = (Object_140E096C0_1*)(&pLocal1->n20);
    pLocal2->n58 = 1;
    pLocal2->n5C = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x554);
    UNITS_ChangeAnimMode(pArg1->p08, pLocal2->n60);
    if (!pLocal2->n00 && pLocal2->n60 != 2)
    {
        pLocal2->n60 = 2;
        UNITS_ChangeAnimMode(pArg1->p08, 1);
    }
}
