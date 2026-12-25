// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140C77070(D2ClientStrc*, unsigned short, int, unsigned short);   // 0x0000000140C77070
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB1BE0
int sub_0000000140BB1BE0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    STATLIST_SetUnitStat(pArg2, 67, nLocal1, 0);
    STATLIST_SetUnitStat(pArg2, 68, nLocal1, 0);
    STATLIST_SetUnitStat(pArg2, 105, nLocal1, 0);
    sub_0000000140C77070(SUNIT_GetClientFromPlayer(pArg2), 67, nLocal1, 0);
    sub_0000000140C77070(SUNIT_GetClientFromPlayer(pArg2), 68, nLocal1, 0);
    sub_0000000140C77070(SUNIT_GetClientFromPlayer(pArg2), 105, nLocal1, 0);
    return 1;
}
