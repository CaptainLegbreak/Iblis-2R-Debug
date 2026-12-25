// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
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
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F37A70
int sub_0000000140F37A70(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 19, 0) || sub_00000001409A5180(pLocal1, 19, 6))
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 17);
    if (pLocal2)
    {
        void* pLocal3;
        if (pLocal3 = sub_0000000140C08760(pArg1, pArg2, 0x20333367))
        {
            sub_00000001409A5220(pLocal1, 19, 5);
            return 0;
        }
        unsigned char* pLocal4 = &pLocal2->n20;
        if (*pLocal4)
        {
            sub_00000001409A5220(pLocal1, 19, 4);
            if (!sub_00000001409A5180(pLocal1, 19, 3))
            {
                sub_00000001409A5220(pLocal1, 19, 2);
                return 0;
            }
            return 0;
        }
        if (pLocal2->fState == 2)
        {
            sub_00000001409A5220(pLocal1, 19, 3);
            return 0;
        }
    }
    return 0;
}
