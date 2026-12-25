// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850

// 0x0000000140CA9F40
int sub_0000000140CA9F40(void* pArg1, void* pArg2)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return -1;
    }
    if (!MonsterUniqueTestFlag((UNIT*)pArg2, 2))
    {
        return -1;
    }
    return (short)MonsterGetBossHcIdx((UNIT*)pArg2);
}
