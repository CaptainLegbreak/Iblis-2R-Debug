// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140917650;
struct Object_140917650
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
int sub_0000000140917570(void*, void*, void*);   // 0x0000000140917570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140917650
int sub_0000000140917650(Object_140917650* pArg1, int nArg2, void* pArg3)
{
    D2StatStrc* pLocal1 = STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->n30), nArg2);
    if (!pLocal1)
        return 0;
    return sub_0000000140917570(pArg1, pLocal1, pArg3);
}
