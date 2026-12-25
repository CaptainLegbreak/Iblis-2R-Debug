// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
int StatsGetCurrentStat(UNIT*, int, int);   // 0x0000000140912380
// iblis: differs the result is used here
int sub_0000000140E9D560(void*);   // 0x0000000140E9D560
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E9D950(void*);   // 0x0000000140E9D950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E9D5B0
int sub_0000000140E9D5B0(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140E9D560(pArg1);
    int nLocal2 = sub_0000000140E9D950(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 210, 0);
    return *(int*)sub_00000001403BE2E0(sub_00000001403BE2E0(&nLocal1, &nLocal2), &nLocal3);
}
