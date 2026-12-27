// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ECE660;
struct Object_140ECE660_1;
struct Object_140ECE660_2;
struct UNIT;
struct Object_140ECE660_2
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Object_140ECE660_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECE660
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECE660
int sub_0000000140ECE660(Object_140ECE660_1* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE660_2* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3) == 2)
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    Object_140ECE660* pLocal1 = (Object_140ECE660*)sub_00000001403A85A0(pArg1->n106, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x7C9));
    if (pArg4->n28)
    {
        if (!sub_0000000140ADBC60(pArg3))
            return 0;
    }
    else if (!(pLocal1->an3C[1] & gdwBitMasks[3]))
        return 0;
    if (!pArg4->n30 && MonsterUniqueTestFlag(pArg3, 8))
        return 0;
    if (sub_0000000140CC37F0(pArg2, pArg3) > pArg4->n20)
        return 0;
    ++pArg4->n38;
    if (UnitGetMode((UNIT const*)pArg3) == 12 && !sub_00000001409D2F70(pArg3) && !sub_00000001409D2F20(pArg3))
    {
        ++pArg4->n34;
        pArg4->p00 = pArg3;
        return 0;
    }
    if (StatsGetCurrentMaxHP(pArg3) != StatsGetCurrentStat(pArg3, 6, 0))
    {
        if (!UnitGetMode((UNIT const*)pArg3))
            return 0;
        ++pArg4->n34;
        pArg4->p08 = pArg3;
    }
    return 0;
}
