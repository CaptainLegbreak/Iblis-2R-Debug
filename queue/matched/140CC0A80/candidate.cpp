// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140CC0A80
bool sub_0000000140CC0A80(void* pArg1, int nArg2)
{
    return !StatsGetState((UNIT*)pArg1, 54);
}
