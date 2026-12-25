// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA1820;
struct Object_140EA1820_1;
struct UNIT;
struct Object_140EA1820_1
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x4];
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x1];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x1A];
    int n28;                                // 0x28
};
struct Object_140EA1820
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

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA1820
void sub_0000000140EA1820(Object_140EA1820* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1820_1* pLocal2 = (Object_140EA1820_1*)(&pLocal1->n20);
        pLocal2->n06 = 1;
        pLocal2->n28 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x516);
        if (!pLocal1->bNotIntro)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        if (pLocal2->n0B == 1)
            UNITS_ChangeAnimMode(pArg1->p08, 2);
        else if (pLocal2->n0D == 1)
            UNITS_ChangeAnimMode(pArg1->p08, 2);
        else
            UNITS_ChangeAnimMode(pArg1->p08, 0);
        return;
    }
    UNITS_ChangeAnimMode(pArg1->p08, 2);
}
