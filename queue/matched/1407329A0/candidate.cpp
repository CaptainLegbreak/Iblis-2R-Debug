// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned int g_0000000149E8D7C4;   // 0x0000000149E8D7C4
int sub_0000000140369110();   // 0x0000000140369110
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0

// 0x00000001407329A0
int sub_00000001407329A0(void* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = sub_0000000140369110();
    if (nLocal1 > g_0000000149E8D7C4)
    {
        g_0000000149E8D7C4 = nLocal1 + 200;
        sub_000000014060FFE0(pArg1, 1, 0);
    }
    return 1;
}
