// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F31B10;
struct Object_140F31B10_1;
struct UNIT;
struct Object_140F31B10_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1B];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
};
struct Object_140F31B10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_0000000140CA41B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA41B0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F31B10
void sub_0000000140F31B10(Object_140F31B10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 19);
    Object_140F31B10_1* pLocal2 = (Object_140F31B10_1*)(&pLocal1->n20);
    if (pLocal2->n0C)
        UNITS_ChangeAnimMode(pArg1->p08, 2);
    if (!pLocal2->n28)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140CA41B0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 366, 1, 0);
        sub_00000001409F4550(pLocal3, 1);
        if (pLocal3)
        {
            pLocal2->n2C = UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 827);
            pLocal2->n28 = 1;
        }
    }
}
