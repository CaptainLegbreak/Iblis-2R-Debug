// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D5F950[];   // 0x0000000149D5F950
extern short g_0000000149D5F964;   // 0x0000000149D5F964

// 0x00000001404BDCF0
void sub_00000001404BDCF0(unsigned short nArg1)
{
    if ((unsigned short)g_0000000149D5F964 < 9)
    {
        ((unsigned short*)g_0000000149D5F950)[(unsigned short)g_0000000149D5F964] = nArg1;
        ++g_0000000149D5F964;
    }
}
