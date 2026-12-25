// The slot an aura's skill takes: 5 or 6 for the ones listed, -1 for any other.
// 0x0000000140E3B020
int sub_0000000140E3B020(int nSkillId)
{
    switch (nSkillId)
    {
    case 102:
    case 114:
    case 118:
    case 365:
    case 368:
    case 369:
        return 5;
    case 119:
        return 6;
    }
    return -1;
}
