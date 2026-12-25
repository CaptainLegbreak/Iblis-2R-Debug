// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000144F6E050(long long, long long, void*);   // 0x0000000144F6E050

// 0x0000000144F673C0
int sub_0000000144F673C0(int nArg1, int nArg2)
{
    if (nArg1 < 1 || nArg2 < 1)
    {
        return 0;
    }
    if (nArg1 > nArg2)
    {
        nArg1 = nArg2;
    }
    nArg1 = nArg1 + 0x1FFF & 0xFFFFE000;
    nArg2 = nArg2 + 0x1FFF & 0xFFFFE000;
    return (int)(long long)sub_0000000144F6E050((long long)nArg1, (long long)nArg2, 0);
}
