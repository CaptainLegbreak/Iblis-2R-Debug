// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001409F9FC0
int UNITS_IsAnimModeGetHit(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 4)
        {
            return 1;
        }
        break;
    case 1:
        if (nArg3 == 3)
        {
            return 1;
        }
    }
    return 0;
}
