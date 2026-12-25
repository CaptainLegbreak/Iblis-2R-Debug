// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140A4A5C0
bool sub_0000000140A4A5C0(void* pArg1, int nArg2)
{
    if (nArg2 == 4)
    {
        return true;
    }
    if (nArg2 == 6 && ITEMSIsA((UNIT*)pArg1, 68))
    {
        return true;
    }
    return false;
}
