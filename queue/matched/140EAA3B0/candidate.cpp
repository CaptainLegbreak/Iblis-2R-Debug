// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAA3B0;
struct UNIT;
struct Object_140EAA3B0
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E900A0(void*, int, int);   // 0x0000000140E900A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EAA3B0
int sub_0000000140EAA3B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 0) == 1 || sub_00000001409A5180(pLocal1, 14, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 11);
    Object_140EAA3B0* pLocal3 = (Object_140EAA3B0*)(&pLocal2->n20);
    if ((unsigned int)sub_0000000140E900A0(pArg2, pLocal3->n24, pLocal3->n28) > 30)
        return 0;
    pLocal3->n1E = 1;
    pLocal3->n20 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x454);
    return 1;
}
