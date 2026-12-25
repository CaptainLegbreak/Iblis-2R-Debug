// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090BE10;
struct Object_14090BE10_1;
struct Object_14090BE10_2;
struct Object_14090E3B0;
struct ROOM;
struct UNIT;
struct Object_14090BE10_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x28];
    int n58;                                // 0x58
};
struct Object_14090BE10_1
{
    char _unk0x00[0x8];
    Object_14090BE10_1* p08;                // 0x08
    char _unk0x10[0x10];
    Object_14090BE10_2* p20;                // 0x20
};
struct Object_14090BE10
{
    char _unk0x00[0x80];
    Object_14090BE10_1* p80;                // 0x80
};

void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090BE10
int sub_000000014090BE10(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"warp", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 148), 0));
    (void)(UnitGetType(pArg1) == 5 || (_wassert((wchar_t const*)L"UnitGetType(warp) == UNIT_ROOMTILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 149), 0));
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"room", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 151), 0));
    Object_14090BE10* pLocal2 = (Object_14090BE10*)sub_000000014090E3B0((Object_14090E3B0*)pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"drlgRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 153), 0));
    Object_14090BE10_1* pLocal3 = pLocal2->p80;
    while (pLocal3 && pLocal3->p20->n2C != UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 155))
    {
        pLocal3 = pLocal3->p08;
    }
    if (!pLocal3)
        return 0;
    if (pLocal3->p20->n58 != 0)
        return 0;
    return 1;
}
