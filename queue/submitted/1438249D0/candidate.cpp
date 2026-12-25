// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymSetSearchPathW[];   // 0x000000014B0CB8C0
// iblis: differs only its bytes are used here
extern char g_000000014B0CB930[];   // 0x000000014B0CB930
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90
int sub_0000000143AFF930(void*, void*, void*, void*);   // 0x0000000143AFF930

// 0x00000001438249D0
int sub_00000001438249D0(void* pArg1)
{
    unsigned char nLocal5;
    sub_0000000143825E60(&nLocal5);
    sub_0000000143AFF930(g_000000014B0CB930, (void*)32768, pArg1, (void*)0xFFFFFFFFFFFFFFFFULL);
    if (!g_000000014B0CB82C)
    {
        int nLocal1 = 1;
        sub_0000000143825E90(&nLocal5);
        return nLocal1;
    }
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        int nLocal2 = 0;
        sub_0000000143825E90(&nLocal5);
        return nLocal2;
    }
    if (!*(long long*)gpfnSymSetSearchPathW)
    {
        int nLocal3 = 0;
        sub_0000000143825E90(&nLocal5);
        return nLocal3;
    }
    int nLocal6 = ((int (*)(void*, void*))((void*)(*(long long*)gpfnSymSetSearchPathW)))(g_0000000149AF3F98, pArg1);
    int nLocal4 = nLocal6;
    sub_0000000143825E90(&nLocal5);
    return nLocal4;
}
