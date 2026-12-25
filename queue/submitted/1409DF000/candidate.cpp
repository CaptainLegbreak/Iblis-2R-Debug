// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409DF000;
struct UNIT;
struct Object_1409DF000
{
    char _unk0x00[0x224];
    short n224;                             // 0x224
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409DF000
int sub_00000001409DF000(UNIT* pArg1, Object_1409DF000** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1409DF000** pLocal1 = pArg2;
    if ((*pLocal1)->n224 > 0 && StatsGetCurrentStat(pArg1, 8, 0) < (*pLocal1)->n224 << 8 && !StatsGetState(pArg1, 12))
        return 0;
    return 1;
}
