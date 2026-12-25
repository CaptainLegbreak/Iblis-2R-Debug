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
bool sub_0000000140C65520(void*, void*, int, int);   // 0x0000000140C65520
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140C6E350
int sub_0000000140C6E350(Game* pArg1, Unit* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, nArg3, 0);
    if (nLocal1 == 0)
        return 0;
    if (sub_0000000140C65520(pArg1, pArg2, nArg4, nArg5))
    {
        int nLocal2 = 0x9C4 / nLocal1 + 1;
        if (nLocal2 < 125)
            nLocal2 = 125;
        EVENT_SetEvent(pArg1, pArg2, 3, pArg1->n170 + nLocal2, 0, 0, 0);
    }
    return 1;
}
