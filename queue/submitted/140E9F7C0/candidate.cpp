// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9F7C0;
struct UNIT;
struct Object_140E9F7C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x2];
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x1];
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140EA5FC0(D2GameStrc*);   // 0x0000000140EA5FC0

// 0x0000000140E9F7C0
void sub_0000000140E9F7C0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 9);
    if (pLocal1)
    {
        Object_140E9F7C0* pLocal2 = (Object_140E9F7C0*)(&pLocal1->n20);
        pLocal2->n2A = 1;
        pLocal2->n2C = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 331);
        --pLocal2->n18;
        --pLocal2->n24;
        ++pLocal2->n1C;
    }
    void* pLocal3 = sub_0000000140BC9360(pArg1, pArg2);
    sub_0000000140DA0FE0(pArg1, pArg2);
    sub_00000001409A5220(pLocal3, 10, 11);
    sub_0000000140EA5FC0(pArg1);
}
