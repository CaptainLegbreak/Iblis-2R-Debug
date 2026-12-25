// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000145CFFC80[];   // 0x0000000145CFFC80

// 0x0000000140B85400
int sub_0000000140B85400(int nArg1, void* pArg2, int nArg3)
{
    switch (nArg1)
    {
    case 0:
        if ((long long)pArg2 & 256)
        {
            return 0;
        }
        return 3;
    case 7:
        if ((unsigned long long)((long long)pArg2 & 0xF0000) >> 16 == 3)
        {
            return 3;
        }
    default:
        if (nArg3)
        {
            return ((int*)((void**)g_0000000145CFFC80 + (nArg1 - 4)))[0];
        }
        else
        {
            return ((int*)((void**)g_0000000145CFFC80 + (nArg1 - 4)))[1];
        }
    }
}
