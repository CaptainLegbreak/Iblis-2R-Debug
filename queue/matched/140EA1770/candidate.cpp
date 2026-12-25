// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA1770;
struct Object_140EA1770_1;
struct UNIT;
struct Object_140EA1770_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x10];
    int n2C;                                // 0x2C
};
struct Object_140EA1770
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

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA1770
void sub_0000000140EA1770(Object_140EA1770* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1770_1* pLocal2 = (Object_140EA1770_1*)(&pLocal1->n20);
        pLocal2->n05 = 1;
        pLocal2->n2C = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x53C);
        if (!pLocal1->bNotIntro)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        UNITS_ChangeAnimMode(pArg1->p08, pLocal2->n18);
    }
}
