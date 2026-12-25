// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern char g_0000000143825510[];   // 0x0000000143825510
extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymFindFileInPathW[];   // 0x000000014B0CB8C8
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

// 0x0000000143824AF0
int sub_0000000143824AF0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9)
{
    unsigned char nLocal4;
    sub_0000000143825E60(&nLocal4);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        int nLocal1 = 0;
        sub_0000000143825E90(&nLocal4);
        return nLocal1;
    }
    if (!*(long long*)gpfnSymFindFileInPathW)
    {
        int nLocal2 = 0;
        sub_0000000143825E90(&nLocal4);
        return nLocal2;
    }
    int nLocal5 = ((int (*)(void*, void*, void*, void*, int, int, int, void*, void*, void*))((void*)(*(long long*)gpfnSymFindFileInPathW)))(g_0000000149AF3F98, pArg1, pArg2, pArg3, nArg4, nArg5, nArg6, pArg7, pArg8 ? (void*)pArg8 : (void*)g_0000000143825510, pArg9);
    int nLocal3 = nLocal5;
    sub_0000000143825E90(&nLocal4);
    return nLocal3;
}
