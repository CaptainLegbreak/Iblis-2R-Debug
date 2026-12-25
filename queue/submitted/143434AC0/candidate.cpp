// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B079B00[];   // 0x000000014B079B00

// 0x0000000143434AC0
void sub_0000000143434AC0(int nArg1)
{
    if (((long long*)g_000000014B079B00)[nArg1])
    {
        ((void (*)())((void*)((long long*)g_000000014B079B00)[nArg1]))();
        ((long long*)g_000000014B079B00)[nArg1] = 0;
    }
}
