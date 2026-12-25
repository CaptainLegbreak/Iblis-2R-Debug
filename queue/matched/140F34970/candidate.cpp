// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140F34970
bool ACT3Q0_ActiveFilterCallback(void* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 253 && !sub_00000001409A5180(pArg4, 16, 0))
    {
        return true;
    }
    return false;
}
