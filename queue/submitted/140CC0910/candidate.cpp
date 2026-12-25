// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620

// 0x0000000140CC0910
int AITHINK_CanUnitSwitchAi(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 10 || nArg3 == 11 || nArg3 == 12)
    {
        return sub_00000001409F6620((UNIT*)pArg1, 0, 0, 1, 1);
    }
    return 1;
}
