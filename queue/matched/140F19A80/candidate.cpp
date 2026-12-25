// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F19A80;
struct UNIT;
struct Object_140F19A80
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0

// 0x0000000140F19A80
int sub_0000000140F19A80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 4, 0) && !sub_00000001409A5180(pLocal1, 4, 1))
    {
        sub_00000001409A5220(pLocal1, 4, 14);
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 4);
        Object_140F19A80* pLocal3 = (Object_140F19A80*)(&pLocal2->n20);
        sub_0000000140DA07C0(&pLocal3->nC0, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 739));
    }
    return 0;
}
