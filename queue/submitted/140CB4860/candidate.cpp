// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CACE40(void*, int);   // 0x0000000140CACE40
void sub_0000000140CB4600(void*, int);   // 0x0000000140CB4600
void sub_0000000140CB47C0(void*, int, int, int);   // 0x0000000140CB47C0

// 0x0000000140CB4860
void sub_0000000140CB4860(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    sub_0000000140CACE40(pArg1, nArg3);
    if (MonsterUniqueTestFlag(pArg1, 512))
        STATLIST_SetUnitStat(pArg1, 74, 0, 0);
    sub_0000000140CB4600(pArg1, nArg4);
    sub_0000000140CB47C0(pArg1, nArg2, nArg4, nArg5);
}
