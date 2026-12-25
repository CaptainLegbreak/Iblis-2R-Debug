// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45D40(void*);   // 0x0000000140A45D40
int ItemsGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(void*);   // 0x0000000140A47440
int sub_0000000140A4AE40(void*, void*);   // 0x0000000140A4AE40

// 0x00000001404BFC20
bool sub_00000001404BFC20(UNIT* pArg1)
{
    if (ITEMS_GetPrimaryType(pArg1) == 4)
        return false;
    if (!sub_0000000140A45D40(pArg1))
        return false;
    if (sub_0000000140A47440(pArg1))
    {
        int nLocal1 = StatsGetCurrentMaxDurability(pArg1);
        if (nLocal1 != 0 && StatsGetCurrentStat(pArg1, 72, 0) < nLocal1)
            return true;
    }
    if (sub_0000000140A45060(pArg1) && StatsGetCurrentStat(pArg1, 70, 0) < ItemsGetMaxStack(pArg1))
        return true;
    int nLocal2;
    int nLocal3 = sub_0000000140A4AE40(pArg1, &nLocal2);
    return nLocal3 != 0 && nLocal2 == 0;
}
