// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E30C70
int sub_0000000140E30C70(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    if (!pArg3)
        return 0;
    if (UnitGetType(pArg3) == 1)
    {
        int nLocal1;
        unsigned char nLocal2;
        if (!(nLocal1 = UnitGetClassEx((Object_1409F3E10*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 399), (nLocal2 = pArg1->gameVersion, sub_000000014049F0B0(nLocal2, nLocal1, 2))))
            return 0;
        if (MonsterUniqueTestFlag(pArg3, 32))
            return 0;
    }
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_00000001409F47B0(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    return 1;
}
