// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09860;
struct Object_140E09860_1;
struct ROOM;
struct UNIT;
struct Object_140E09860_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140E09860
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C8F4B0(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the class name of a placeholder constructor is not the function's name
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E09860
int sub_0000000140E09860(Object_140E09860* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    Object_140E09860_1* pLocal1 = (Object_140E09860_1*)(&QUESTS_GetQuestData(pArg1->p00, 36)->n20);
    if (DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg1->p10)) != 131 || !pLocal1->n86)
        return 0;
    sub_0000000140C8F4B0(pArg1->p00, pArg1->p10, 132, 11);
    return 1;
}
