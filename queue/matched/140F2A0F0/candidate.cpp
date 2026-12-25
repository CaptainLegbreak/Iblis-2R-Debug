// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2A0F0;
struct Object_140F2A0F0_1;
struct UNIT;
#pragma pack(push, 1)
struct Object_140F2A0F0_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    char _unk0x03[0xD];
};
#pragma pack(pop)
struct Object_140F2A0F0
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140BE26F0(D2GameStrc*, UNIT*);   // 0x0000000140BE26F0
void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F2A070(void*, void*);   // 0x0000000140F2A070

// 0x0000000140F2A0F0
int sub_0000000140F2A0F0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140BE26F0(pArg1, pArg2);
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 23);
    Object_140F2A0F0* pLocal2 = (Object_140F2A0F0*)(&pLocal1->n20);
    pLocal2->p28 = pArg2;
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 26, 13))
    {
        sub_0000000140F2A070(pArg1, pArg2);
        return 0;
    }
    Object_140F2A0F0_1 tLocal3;
    memset(&tLocal3, 0, 15);
    tLocal3.n00 = 80;
    tLocal3.n01 = 23;
    sub_0000000140C79BB0(SUNIT_GetClientFromPlayer(pArg2), &tLocal3);
    return 0;
}
