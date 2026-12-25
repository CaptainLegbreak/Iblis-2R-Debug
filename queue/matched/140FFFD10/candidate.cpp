// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014A96B8A0;   // 0x000000014A96B8A0
int sub_0000000140FFE800(void*, int);   // 0x0000000140FFE800
void sub_0000000140FFE880();   // 0x0000000140FFE880

// 0x0000000140FFFD10
int sub_0000000140FFFD10(void* pArg1, int nArg2)
{
    if (nArg2 != g_000000014A96B8A0)
    {
        sub_0000000140FFE880();
        sub_0000000140FFE800(pArg1, nArg2);
        g_000000014A96B8A0 = nArg2;
    }
    return 1;
}
