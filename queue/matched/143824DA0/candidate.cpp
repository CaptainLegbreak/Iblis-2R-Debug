// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymUnloadModule64[];   // 0x000000014B0CB8D8
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

// 0x0000000143824DA0
int sub_0000000143824DA0(void* pArg1)
{
    unsigned char nLocal4;
    sub_0000000143825E60(&nLocal4);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        int nLocal1 = 0;
        sub_0000000143825E90(&nLocal4);
        return nLocal1;
    }
    if (!*(long long*)gpfnSymUnloadModule64)
    {
        int nLocal2 = 0;
        sub_0000000143825E90(&nLocal4);
        return nLocal2;
    }
    int nLocal5 = ((int (*)(void*, void*))((void*)(*(long long*)gpfnSymUnloadModule64)))(g_0000000149AF3F98, pArg1);
    int nLocal3 = nLocal5 != 0;
    sub_0000000143825E90(&nLocal4);
    return nLocal3;
}
