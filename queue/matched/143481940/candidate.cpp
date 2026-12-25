// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B079F30[];   // 0x000000014B079F30

// 0x0000000143481940
bool sub_0000000143481940()
{
    int nLocal1 = -1;
    while ((++nLocal1, nLocal1 < 30))
    {
        if (((long long*)g_000000014B079F30)[nLocal1])
        {
            ((void (*)())((void*)((long long*)g_000000014B079F30)[nLocal1]))();
            ((long long*)g_000000014B079F30)[nLocal1] = 0;
        }
    }
    return true;
}
