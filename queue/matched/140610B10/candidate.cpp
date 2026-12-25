// The code of 0x0000000140610B90 with other addresses and constants; the names are placeholders.
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620

// 0x0000000140610B10
int sub_0000000140610B10(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    return MonsterUniqueTestFlag((UNIT*)pArg1, 64);
}
