// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100

// 0x0000000140A554C0
void sub_0000000140A554C0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 14, 0);
    sub_0000000140A55100(pArg2, nLocal1 >= 0x1000 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7914u)", 0);
    sub_0000000140A55100(pArg2, nLocal1, (void*)(long long)(nLocal1 >= 0x1000 ? 32 : 12), (void*)"D2Common/ITEMS/Items.cpp(7915u)", 0);
    sub_0000000140A55100(pArg2, sub_00000001409F3980(pArg1, 0x400) && pArg1->nE8 == 0 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7916u)", 0);
}
