// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F28180;
struct Object_140F28180
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F28180
int sub_0000000140F28180(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 25, 0) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 22);
    if (pLocal2)
    {
        Object_140F28180* pLocal3 = (Object_140F28180*)(&pLocal2->n20);
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 25, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal3->n0C)
                sub_00000001409A5220(pLocal1, 25, 4);
            else
                sub_00000001409A5220(pLocal1, 25, 3);
        }
    }
    return 0;
}
