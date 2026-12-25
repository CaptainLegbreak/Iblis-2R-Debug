// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2FEE0;
struct Object_140F2FEE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F2FEE0
void sub_0000000140F2FEE0(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 18, 0))
        sub_00000001409A5180(pLocal1, 18, 1);
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 16);
    if (pLocal2)
    {
        Object_140F2FEE0* pLocal3 = (Object_140F2FEE0*)(&pLocal2->n20);
        --pLocal3->n10;
        --pLocal3->n18;
        --pLocal3->n14;
        --pLocal3->n1C;
        ++pLocal3->n20;
    }
}
