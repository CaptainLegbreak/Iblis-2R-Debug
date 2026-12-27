// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E97E0;
struct Object_140C1B2E0;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C1B2E0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C1B2E0
int sub_0000000140C1B2E0(D2GameStrc* pArg1, Object_140C1B2E0* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x65B);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
        return 0;
    int nLocal4 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x65F);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal5, nLocal4, 13))
        return 0;
    if (!UnitGetMode((UNIT const*)pLocal1))
        return 1;
    D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pLocal1);
    sub_00000001409E9480(pLocal6, 8);
    int nLocal7 = sub_00000001403A8EA0(pLocal1);
    unsigned char nLocal8 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal8, nLocal7) != 78)
        sub_00000001409E97E0((Object_1409E97E0*)pLocal6, 5);
    else
        sub_00000001409E97E0((Object_1409E97E0*)pLocal6, 10);
    PATH_CalculatePath(pLocal6, pLocal1, 0, 1);
    SUNIT_SetCombatMode(pArg1, pLocal1, 13);
    return 1;
}
