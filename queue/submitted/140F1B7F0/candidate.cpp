// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1B7F0
int sub_0000000140F1B7F0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1 || sub_00000001409A5180(pLocal1, 5, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 5);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 5, 2);
        else if (pLocal2->fState == 3)
        {
            switch (Byte(pLocal2->n13))
            {
            case Byte(1):
                sub_00000001409A5220(pLocal1, 5, 3);
                break;
            case Byte(2):
                sub_00000001409A5220(pLocal1, 5, 4);
                break;
            case Byte(3):
                sub_00000001409A5220(pLocal1, 5, 5);
                break;
            case Byte(4):
                sub_00000001409A5220(pLocal1, 5, 6);
            }
        }
    }
    return 0;
}
