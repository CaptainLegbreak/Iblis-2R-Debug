// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9D950;
struct UNIT;
struct Object_140E9D950
{
    char _unk0x00[0xB4];
    short anB4[1];                          // 0xB4
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140E9D950** pMonsterData;        // 0x10
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140E9D440(int, int);   // 0x0000000140E9D440

// 0x0000000140E9D950
int sub_0000000140E9D950(UNIT* pArg1)
{
    Object_140E9D950* pLocal1 = *pArg1->pMonsterData;
    int nLocal2 = StatsGetCurrentMaxHP(pArg1);
    int nLocal3 = StatsGetCurrentStat(pArg1, 6, 0);
    int nLocal4 = sub_0000000140E9D440(nLocal2, pLocal1->anB4[0]);
    if (nLocal3 <= nLocal4)
    {
        int nLocal5;
        if (nLocal3 <= (nLocal5 = sub_0000000140E9D440(nLocal2, pLocal1->anB4[1])))
            return 2;
        else
            return 1;
    }
    return 0;
}
