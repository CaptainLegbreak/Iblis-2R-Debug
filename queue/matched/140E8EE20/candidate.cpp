// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
int sub_0000000140E90760(void*, UNIT*, UNIT*);   // 0x0000000140E90760

// 0x0000000140E8EE20
bool sub_0000000140E8EE20(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg3)
    {
        return false;
    }
    if (UnitGetAct((UNIT*)pArg2) != UnitGetAct((UNIT*)pArg3))
    {
        return false;
    }
    return sub_0000000140E90760(pArg1, (UNIT*)pArg2, (UNIT*)pArg3) ? true : false;
}
