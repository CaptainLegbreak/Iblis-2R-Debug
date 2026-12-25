// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E13EF0;
struct Object_140E13EF0_1;
struct UNIT;
struct Object_140E13EF0_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct Object_140E13EF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

unsigned short UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E13C10(void*, void*, void*);   // 0x0000000140E13C10
bool sub_0000000140E13DD0(void*, void*);   // 0x0000000140E13DD0

// 0x0000000140E13EF0
bool sub_0000000140E13EF0(D2QuestDataStrc* pArg1, Object_140E13EF0* pArg2)
{
    if (UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 172) == 512)
    {
        D2QuestDataStrc* pLocal1 = pArg1;
        Object_140E13EF0_1* pLocal2 = (Object_140E13EF0_1*)(&pLocal1->n20);
        if (pLocal2->n86 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, true);
            pLocal2->n86 = 0;
        }
        if (pLocal2->n87 && !pLocal2->n88)
            return sub_0000000140E13DD0(pLocal1, pArg2->p10);
    }
}
