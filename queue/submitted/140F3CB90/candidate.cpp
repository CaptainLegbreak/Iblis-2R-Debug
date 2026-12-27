// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140DA52F0;
struct ROOM;
struct UNIT;
struct Object_140DA52F0
{
    Object_140DA52F0(unsigned char);   // 0x0000000140DA52F0
    Object_140DA52F0(const Object_140DA52F0&);
    short _unk0x00[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned char g_0000000145D80283;   // 0x0000000145D80283
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Object_140DA52F0);   // 0x0000000140D9FA30
// iblis: differs an object is passed by value

// 0x0000000140F3CB90
void ACT3Q5_UnitIterate_DeleteKhalimItems(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 18, 0) == 1)
    {
        QUESTS_DeleteItem(pArg1, pArg2, 0x20796571, Object_140DA52F0(g_0000000145D80283));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20726871, Object_140DA52F0(g_0000000145D80283));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20726271, Object_140DA52F0(g_0000000145D80283));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20316671, Object_140DA52F0(g_0000000145D80283));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20326671, Object_140DA52F0(g_0000000145D80283));
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (sub_00000001409A5C40(nLocal4, nLocal3) != 2)
    {
        return;
    }
    QUESTS_DeleteItem(pArg1, pArg2, 0x20796571, Object_140DA52F0(g_0000000145D80283));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20726871, Object_140DA52F0(g_0000000145D80283));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20726271, Object_140DA52F0(g_0000000145D80283));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20316671, Object_140DA52F0(g_0000000145D80283));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20326671, Object_140DA52F0(g_0000000145D80283));
    sub_00000001409A5220((void**)pLocal1, 18, 0);
    sub_00000001409A5220((void**)pLocal1, 18, 13);
    if (sub_00000001409A5180((void**)pLocal1, 21, 4) && !sub_00000001409A5180((void**)pLocal1, 21, 0))
    {
        sub_00000001409A5220((void**)pLocal1, 21, 0);
    }
}
