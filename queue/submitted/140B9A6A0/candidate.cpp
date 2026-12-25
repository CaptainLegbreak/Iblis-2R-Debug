// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E93050[];   // 0x0000000149E93050

// 0x0000000140B9A6A0
void* GAME_IDToHandle(unsigned short nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 > 0x400 || !nArg1)
    {
        return 0;
    }
    if (((long long*)g_0000000149E93050)[nArg1 - 1] && ((long long*)g_0000000149E93050)[nArg1 - 1] != -1)
    {
        return (void*)((long long*)g_0000000149E93050)[nArg1 - 1];
    }
    return 0;
}
