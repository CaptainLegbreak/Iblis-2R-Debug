// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymLoadModuleExW[];   // 0x000000014B0CB8D0
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

// 0x0000000143824C70
void* sub_0000000143824C70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    unsigned char nLocal4;
    sub_0000000143825E60(&nLocal4);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        void* pLocal1 = 0;
        sub_0000000143825E90(&nLocal4);
        return pLocal1;
    }
    if (!*(long long*)gpfnSymLoadModuleExW)
    {
        void* pLocal2 = 0;
        sub_0000000143825E90(&nLocal4);
        return pLocal2;
    }
    void* pLocal5 = ((void* (*)(void*, void*, void*, void*, void*, int, void*, int))((void*)(*(long long*)gpfnSymLoadModuleExW)))(g_0000000149AF3F98, pArg1, pArg2, pArg3, pArg4, nArg5, 0, 0);
    void* pLocal3 = pLocal5;
    sub_0000000143825E90(&nLocal4);
    return pLocal3;
}
