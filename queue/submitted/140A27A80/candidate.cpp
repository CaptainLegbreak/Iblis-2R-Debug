// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140A27A80
bool sub_0000000140A27A80(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return false;
    }
    if (nArg2 < 0 || nArg2 >= 6)
    {
        return false;
    }
    return UnitGetType((UNIT*)pArg1) == nArg2;
}
