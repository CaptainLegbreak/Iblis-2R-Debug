// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_1409F3E10;
struct Object_140E11410;
struct Object_140E11410_1;
struct UNIT;
struct Object_140E11410_1
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x54];
    unsigned char n101;                     // 0x101
};
struct Object_140E11410
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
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

int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E11290(void*, void*, void*);   // 0x0000000140E11290

// 0x0000000140E11410
void sub_0000000140E11410(D2QuestDataStrc* pArg1, Object_140E11410* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId((Object_1409F3E10*)pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 156);
    Object_140E11410_1* pLocal3 = (Object_140E11410_1*)(&pLocal1->n20);
    if (nLocal2 == 513)
    {
        if (pLocal3->nAC)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
            pLocal3->nAC = 0;
        }
        if (pLocal1->bNotIntro && pLocal3->n101 && pLocal1->n13 < 4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
            pLocal3->n101 = 0;
        }
    }
}
