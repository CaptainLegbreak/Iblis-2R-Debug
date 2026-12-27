// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CB1740
void sub_0000000140CB1740(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0) / 2;
    nLocal1 = nLocal1 > 1 ? nLocal1 : 1;
    int nLocal2 = sub_0000000140B01F60(pArg1->gameVersion, 119, 0);
    int nLocal3 = GameGetNextCastId(pArg1);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, 194, 0, nLocal1, nLocal3, nLocal2);
}
