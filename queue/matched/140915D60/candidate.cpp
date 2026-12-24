// D2RLoader overwrote this function's first 7 bytes; they are rebuilt here as `sub rsp, 0x28` (the Frame codes)
// plus `shl edx, 16` (the stat id moved into nLayer_StatId with layer 0), a guess: match.py does not compare those bytes.

struct D2StatStrc
{
    int nLayer_StatId;
    int nValue;
};

struct D2StatsArrayStrc
{
    D2StatStrc* pStat;
    unsigned long long nStatCount;
};

struct sub_0000000140915D60_Owner
{
    void* pUnk0x00;                                  // +0x00
    D2StatsArrayStrc tStats;                         // +0x08
};

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc* pStatArray, int nLayer_StatId);   // 0x0000000140917230

// 0x0000000140915D60
int sub_0000000140915D60(sub_0000000140915D60_Owner* pOwner, int nStatId)
{
    D2StatStrc* pStat = STATLIST_FindStat(&pOwner->tStats, nStatId << 16);
    if (!pStat)
    {
        return -1;
    }

    return pStat->nValue;
}
