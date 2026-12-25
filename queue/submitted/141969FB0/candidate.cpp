// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014ADE3FB0[];   // 0x000000014ADE3FB0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930

// 0x0000000141969FB0
char const* ERRORMANAGER_StripSourcePath(void* pArg1)
{
    if (!*(long long*)g_000000014ADE3FB0)
    {
        void* pLocal1 = (void*)"Fog\\Src\\ErrorManager.cpp";
        void* pLocal2 = (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp";
        void* pLocal3 = (void*)SStrLen((char const*)pLocal2);
        *(long long*)g_000000014ADE3FB0 = (long long)((char*)pLocal3 - SStrLen((char const*)pLocal1));
        if (*(int*)g_000000014ADE3FB0 < 0)
        {
            *(long long*)g_000000014ADE3FB0 = 0;
        }
    }
    if (SStrLen((char const*)pArg1) > (unsigned long long)(*(long long*)g_000000014ADE3FB0))
    {
        return (char const*)((char*)pArg1 + *(long long*)g_000000014ADE3FB0);
    }
    else
    {
        return (char const*)pArg1;
    }
}
