// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F10050;
struct Object_140F10050
{
    char _unk0x00[0x66];
    unsigned char n66;                      // 0x66
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140F198C0(void*, unsigned char, unsigned char);   // 0x0000000140F198C0

// 0x0000000140F10050
void sub_0000000140F10050(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 4);
    if (pQuestInfo)
    {
        Object_140F10050* pLocal1 = (Object_140F10050*)(&pQuestInfo->n20);
        if (!pLocal1->n66)
        {
            sub_0000000140F198C0(pQuestInfo, 1, 0);
            QUESTS_StateDebug(pQuestInfo, 6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 718);
            pLocal1->n66 = 1;
        }
        return;
    }
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(pQuestInfo);
}
