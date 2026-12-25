// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnStackWalk64[];   // 0x000000014B0CB868
// iblis: differs only its bytes are used here
extern char gpfnSymFunctionTableAccess64[];   // 0x000000014B0CB870
// iblis: differs only its bytes are used here
extern char gpfnSymGetModuleBase64[];   // 0x000000014B0CB880
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

// 0x0000000143824650
unsigned char sub_0000000143824650(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    if (!*(long long*)gpfnStackWalk64)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal3;
    }
    if (!*(long long*)gpfnSymFunctionTableAccess64)
    {
        unsigned char nLocal4 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal4;
    }
    if (!*(long long*)gpfnSymGetModuleBase64)
    {
        unsigned char nLocal5 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal5;
    }
    int nLocal6 = ((int (*)(int, void*, void*, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)gpfnStackWalk64)))(0x8664, g_0000000149AF3F98, pArg1, pArg2, pArg3, 0, (void*)(*(long long*)gpfnSymFunctionTableAccess64), (void*)(*(long long*)gpfnSymGetModuleBase64), 0);
    bool nLocal7 = nLocal6 != 0;
    sub_0000000143825E90(&nLocal1);
    return (unsigned char)nLocal7;
}
