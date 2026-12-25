// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;

int sub_0000000140916FF0(void*, int);   // 0x0000000140916FF0
void* sub_000000014091EBA0(void*, void*);   // 0x000000014091EBA0

// 0x0000000140917230
D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140916FF0(pArg1, nArg2);
    if (nLocal1 < 0)
        return nullptr;
    return (D2StatStrc*)sub_000000014091EBA0(pArg1, (void*)(long long)nLocal1);
}
