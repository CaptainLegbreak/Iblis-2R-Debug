// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1D010;
struct Object_140F1D010_1;
struct UNIT;
struct Object_140F1D010_1
{
    char _unk0x00[0x195];
    unsigned char n195;                     // 0x195
};
struct Object_140F1D010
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
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F1CF60(void*, void*, void*);   // 0x0000000140F1CF60

// 0x0000000140F1D010
void sub_0000000140F1D010(D2QuestDataStrc* pArg1, Object_140F1D010* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 107);
    if (nLocal2 == 265)
    {
        Object_140F1D010_1* pLocal3 = (Object_140F1D010_1*)(&pLocal1->n20);
        if (pLocal3->n195 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1CF60, true);
            pLocal3->n195 = 0;
            pLocal1->ap270[2] = nullptr;
        }
    }
}
