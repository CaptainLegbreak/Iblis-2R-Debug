// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
// iblis: differs the result is used here

// 0x0000000140852510
int sub_0000000140852510(int nArg1, int nArg2, void* pArg3)
{
    if (nArg1 >= nArg2)
    {
        nArg2 = nArg1 + 1;
    }
    return SKILLDESC_FormatValueOrRange(pArg3, nArg1, nArg2, 0);
}
