// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnEnumerateLoadedModulesW64[];   // 0x000000014B0CB860
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

// 0x0000000143824570
unsigned char sub_0000000143824570(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    if (!*(long long*)gpfnEnumerateLoadedModulesW64)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal3;
    }
    int nLocal4 = ((int (*)(void*, void*, void*))((void*)(*(long long*)gpfnEnumerateLoadedModulesW64)))(g_0000000149AF3F98, pArg1, pArg2);
    bool nLocal5 = nLocal4 != 0;
    sub_0000000143825E90(&nLocal1);
    return (unsigned char)nLocal5;
}
