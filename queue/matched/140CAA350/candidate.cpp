// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAA350;
struct UNIT;
struct Object_140CAA350
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int sub_0000000140ADBD30(void*, void*);   // 0x0000000140ADBD30

// 0x0000000140CAA350
void sub_0000000140CAA350(UNIT* pArg1, Object_140CAA350* pArg2, unsigned short nArg3)
{
    unsigned char nLocal1 = 1;
    bool bLocal2 = nArg3 & 0x300 || sub_0000000140A80E70(pArg1, 1);
    unsigned char nLocal3 = sub_0000000140ADBD30(nullptr, pArg1) ? true : false;
    if (nLocal3 && !bLocal2)
    {
        int nLocal4 = StatsGetCurrentStat(pArg1, 12, 0);
        STATLIST_SetUnitStat(pArg1, 12, nLocal4 + pArg2->n18, 0);
    }
}
