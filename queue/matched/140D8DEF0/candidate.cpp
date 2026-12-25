// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10

// 0x0000000140D8DEF0
int sub_0000000140D8DEF0(unsigned char nArg1, int nArg2)
{
    switch ((int)sub_00000001403A8E10(nArg1, sub_00000001403A84D0(nArg1, nArg2)))
    {
    case 19:
    case 91:
        return 1;
    default:
        return 0;
    }
}
