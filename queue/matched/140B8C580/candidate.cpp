// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B8C420;

bool DRLGOUTDOORS_TestGridCellNonLvlLink(void*, int, int);   // 0x0000000140B62480
int sub_0000000140B8C420(Object_140B8C420*, int, int);   // 0x0000000140B8C420

// 0x0000000140B8C580
bool DRLGOUTSIEGE_TestSecondaryBorderCell(void* pArg1, int nArg2, int nArg3, int nArg4, void*, void* pArg6)
{
    int nLocal1 = (int)((unsigned long long)((long long)pArg6 & 0xFF00) >> 8);
    int nLocal2 = (int)((unsigned long long)((long long)pArg6 & 0x3F00000) >> 20);
    int nLocal3 = sub_0000000140B8C420((Object_140B8C420*)pArg1, nLocal2, nLocal1);
    if (nLocal3 == -5)
    {
        return true;
    }
    if (nLocal3 != nArg4)
    {
        return false;
    }
    if (!DRLGOUTDOORS_TestGridCellNonLvlLink(pArg1, nArg2, nArg3))
    {
        return false;
    }
    return true;
}
