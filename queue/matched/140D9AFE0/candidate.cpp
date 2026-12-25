// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140D9AFE0;
struct UNIT;
struct Object_140D9AFE0
{
    char _unk0x00[0x15E];
    unsigned char n15E;                     // 0x15E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x43];
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    char _unk0x70[0x54];
    unsigned char nC4;                      // 0xC4
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140D9AFE0
bool sub_0000000140D9AFE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 156);
    unsigned char nLocal2 = pArg1->nDataSet;
    Object_140D9AFE0* pLocal3 = (Object_140D9AFE0*)sub_0000000140A82780(nLocal2, nLocal1);
    int nLocal4 = 6;
    int nLocal5 = 65;
    int nLocal6 = 67;
    int nLocal7 = 69;
    int nLocal8 = 42;
    D2QuestDataStrc* pLocal9;
    D2QuestDataStrc* pLocal10;
    D2QuestDataStrc* pLocal11;
    D2QuestDataStrc* pLocal12;
    switch (nArg4)
    {
    case 127:
        pLocal9 = QUESTS_GetQuestData(pArg1, 5);
        return pLocal3->n15E == 6 && UnitGetMode((UNIT const*)pArg2) > 0 && pLocal9 && pLocal9->bNotIntro;
    case 20002:
        pLocal12 = QUESTS_GetQuestData(pArg1, 35);
        return pLocal12 && (!pLocal12->bNotIntro || pLocal12->fState < 4) && pLocal3->n15E == 65 && UnitGetMode((UNIT const*)pArg2) > 0 && pLocal12->n6C == 2;
    case 20169:
        pLocal11 = QUESTS_GetQuestData(pArg1, 35);
        return pLocal11 && pLocal11->n64 == 0 && pLocal11->n20 && pLocal11->bNotIntro && pLocal3->n15E == 69 && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg3), 39, 0) && !sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg3), 39, 4);
    case 20131:
        pLocal10 = QUESTS_GetQuestData(pArg1, 33);
        return pLocal10 && pLocal3->n15E == 67 && pLocal10->bNotIntro && pLocal10->nC4 && !sub_0000000140C08760(pArg1, pArg3, 0x20656369);
    case 396:
        return pLocal3->n15E == 42 && UnitGetMode((UNIT const*)pArg2) > 0;
    }
    return false;
}
