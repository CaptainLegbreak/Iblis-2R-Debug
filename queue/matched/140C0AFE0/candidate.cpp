// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Unit;
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950

// 0x0000000140C0AFE0
void sub_0000000140C0AFE0(Game* pArg1, Unit* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 252, 0);
    if (nLocal1 != 0 && !sub_0000000140C94950(pArg1, pArg2, 3, 0))
    {
        int nLocal2 = 0x9C4 / nLocal1 + 1;
        EVENT_SetEvent(pArg1, pArg2, 3, pArg1->n170 + nLocal2, 0, 0, 0);
    }
}
