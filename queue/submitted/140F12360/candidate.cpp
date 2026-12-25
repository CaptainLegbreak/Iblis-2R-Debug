// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140F12360
void sub_0000000140F12360(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    sub_00000001409A5220(pLocal1, 41, 0);
    sub_00000001409A52B0(pLocal1, 41, 1);
    if (sub_00000001409A5180(pLocal1, 41, 15))
        return;
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 30);
    if (!pQuestInfo)
    {
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
        return;
    }
    pQuestInfo->n12 = 0;
    sub_0000000140D9F9E0(pArg1, (void*)"deactivated respec quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 215);
}
