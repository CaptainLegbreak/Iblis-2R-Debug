// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ECF700;
struct Object_140ECF700_1;
struct UNIT;
struct Object_140ECF700_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140ECF700
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECF700
int sub_0000000140ECF700(Object_140ECF700* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF700_1* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (sub_00000001409F5900(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (!MONSTERS_IsDead(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1C13);
    unsigned char nLocal2 = pArg1->n106;
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 12))
        return 0;
    int nLocal3 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal3 > pArg4->n18)
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal3;
    return 0;
}
