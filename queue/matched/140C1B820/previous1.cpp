// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
    NUM_MONSTERMODES = 16,
};
struct Object_140C1B820;
struct Object_140C1B820_1;
struct Object_140C1B820_2;
struct Object_140C1B820_3;
struct Object_140C1B820_4;
struct UNIT;
struct Object_140C1B820_4
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_3
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_2
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_1
{
    char _unk0x00[0x20];
};
struct Object_140C1B820
{
    char _unk0x00[0x1F9];
    unsigned char n1F9;                     // 0x1F9
};

extern Object_140C1B820_3 g_0000000145D1AF60[];   // 0x0000000145D1AF60
extern Object_140C1B820_1 g_0000000145D1B160[];   // 0x0000000145D1B160
extern Object_140C1B820_2 g_0000000145D1B1A0[];   // 0x0000000145D1B1A0
extern Object_140C1B820_4 g_0000000145D1B1E0[];   // 0x0000000145D1B1E0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C1B820
void* sub_0000000140C1B820(UNIT* hMonster, int eMode)
{
#line 1822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return nullptr;
    int nLocal1 = UnitGetClassEx(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x723);
    Object_140C1B820* ptStats = (Object_140C1B820*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)hMonster), nLocal1);
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return nullptr;
    if (eMode < 0 || eMode >= 16)
    {
        DebugTrace((char const*)"Invalid monster mode.  Class:%d  Mode:%d", nLocal1, eMode);
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
        D2_ASSERT(eMode >= 0 && eMode < NUM_MONSTERMODES);
        return nullptr;
    }
    if (ptStats->n1F9)
    {
        switch (nLocal1)
        {
        case 243:
        case 333:
        case 705:
            if (eMode == 11)
                return &g_0000000145D1B160[0];
            if (eMode == 10)
                return &g_0000000145D1B160[1];
            break;
        case 403:
            if (eMode == 4)
                return &g_0000000145D1B1A0[0];
            if (eMode == 5)
                return &g_0000000145D1B1A0[0];
            if (eMode == 9)
                return &g_0000000145D1B1A0[1];
            if (eMode == 8)
                return &g_0000000145D1B1A0[1];
            break;
        case 543:
            if (eMode == 10)
                return &g_0000000145D1AF60[7];
            break;
        case 544:
        case 570:
        case 709:
            if (eMode == 10)
                return &g_0000000145D1AF60[7];
            break;
        case 417:
        case 418:
            if (eMode == 11)
                return &g_0000000145D1B1E0[0];
        }
    }
    return &g_0000000145D1AF60[eMode];
}
