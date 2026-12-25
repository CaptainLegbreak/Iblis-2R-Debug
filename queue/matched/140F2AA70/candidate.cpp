// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2AA70;
struct Object_140F2AA70_1;
struct Object_140F2AA70_2;
struct UNIT;
struct Object_140F2AA70_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140F2AA70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53];
    unsigned char n54;                      // 0x54
    unsigned char n55;                      // 0x55
};
struct Object_140F2AA70
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140F2AA70_2* pGame;              // 0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void sub_0000000140F29820(void*, void*, void*);   // 0x0000000140F29820
int sub_0000000140F2A820(void*, void*, void*);   // 0x0000000140F2A820

// 0x0000000140F2AA70
void sub_0000000140F2AA70(D2QuestDataStrc* pArg1, Object_140F2AA70* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 663);
    if (nLocal2 == 367)
    {
        Object_140F2AA70_1* pLocal3 = (Object_140F2AA70_1*)(&pLocal1->n20);
        if (pLocal3->n00 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2A820, true);
            pLocal3->n00 = 0;
        }
        if (Byte(pLocal1->pGame->n106) != Byte(1) && pLocal3->n54 && !pLocal3->n55)
            sub_0000000140F29820(pLocal1, pLocal3, pArg2);
    }
}
