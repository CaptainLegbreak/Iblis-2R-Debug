// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001409DEE60
bool sub_00000001409DEE60(void* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    return ITEMSIsA((UNIT*)pArg1, 45) ? true : false;
}
