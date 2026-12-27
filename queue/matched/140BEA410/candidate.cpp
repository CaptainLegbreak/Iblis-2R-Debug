// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
bool sub_0000000140BE7D00(void*);   // 0x0000000140BE7D00
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0

// 0x0000000140BEA410
int sub_0000000140BEA410(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 74, 0);
    if (nLocal1 == 0)
        return 1;
    int nLocal2 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP(pArg2);
    nLocal1 = nLocal1;
    nLocal2 += nLocal1;
    if (nLocal2 > nLocal3)
    {
        nLocal2 = nLocal3;
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 100);
        if (pLocal4)
        {
            sub_00000001409160B0(pArg2, pLocal4);
            sub_00000001409147C0(pArg1->gameVersion, pLocal4);
        }
    }
    if (nLocal2 < 256)
        nLocal2 = 256;
    STATLIST_SetUnitStat(pArg2, 6, nLocal2, 0);
    unsigned char nLocal5 = StatsGetCurrentStat(pArg2, 352, 0);
    bool bLocal6 = sub_0000000140BE7D00(pArg2);
    if (sub_000000014041DF40(nLocal5 - bLocal6) > 4)
    {
        sub_0000000140DEEDD0(pArg2, bLocal6);
        STATLIST_SetUnitStat(pArg2, 352, bLocal6, 0);
    }
    return 1;
}
