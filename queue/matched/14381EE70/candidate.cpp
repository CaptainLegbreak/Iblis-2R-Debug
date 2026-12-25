// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall SetUnhandledExceptionFilter(void*);

extern void* g_000000014B09E7A0;   // 0x000000014B09E7A0
extern void* g_000000014B09E7A8;   // 0x000000014B09E7A8
extern void* g_000000014B09E7B0;   // 0x000000014B09E7B0
extern char g_000000014B09E7B8[];   // 0x000000014B09E7B8
// iblis: differs only its bytes are used here
void sub_000000014381F340(void*);   // 0x000000014381F340
void sub_000000014381F630(int);   // 0x000000014381F630
extern "C" void* signal(int, void*);

// 0x000000014381EE70
void sub_000000014381EE70(void* pArg1, void* pArg2, int nArg3)
{
    g_000000014B09E7A0 = pArg1;
    g_000000014B09E7A8 = pArg2;
    if (!pArg1)
    {
        if (g_000000014B09E7B0)
        {
            SetUnhandledExceptionFilter(g_000000014B09E7B0);
            g_000000014B09E7B0 = 0;
        }
        if (*(long long*)g_000000014B09E7B8)
        {
            signal(22, (void*)(*(long long*)g_000000014B09E7B8));
            *(long long*)g_000000014B09E7B8 = 0;
        }
        return;
    }
    *(long long*)g_000000014B09E7B8 = (long long)signal(22, (void*)sub_000000014381F630);
    g_000000014B09E7B0 = SetUnhandledExceptionFilter((void*)sub_000000014381F340);
}
