// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA1920;
struct Object_140EA1920_1;
struct Quest;
struct UNIT;
struct Object_140EA1920_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x6];
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x13];
    int n20;                                // 0x20
};
struct Object_140EA1920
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
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
bool sub_0000000140EAD5A0(void*, void*);   // 0x0000000140EAD5A0

// 0x0000000140EA1920
void sub_0000000140EA1920(Object_140EA1920* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1920_1* pLocal2 = (Object_140EA1920_1*)(&pLocal1->n20);
        pLocal2->n04 = 1;
        pLocal2->n20 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x567);
        if (pLocal2->n0C && !pLocal2->n03 && !pLocal2->n0B)
        {
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140EAD5A0, 1);
            pLocal2->n03 = 1;
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        if (pLocal2->n0B)
            UNITS_ChangeAnimMode(pArg1->p08, 2);
    }
}
