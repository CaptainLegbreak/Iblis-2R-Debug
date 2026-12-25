// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall GetProcessId(void*);
struct HINSTANCE__;
struct Object_143825300;
struct Object_143825300_1;
struct Object_143825300
{
    long long _unk0x00[8192];
};
struct Object_143825300_1
{
    unsigned short n00;                 // 0x00
};

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymGetOptions[];   // 0x000000014B0CB890
// iblis: differs only its bytes are used here
extern char gpfnSymInitializeW[];   // 0x000000014B0CB8A0
// iblis: differs only its bytes are used here
extern char gpfnSymSetOptions[];   // 0x000000014B0CB8B0
// iblis: differs only its bytes are used here
extern char g_000000014B0CB930[];   // 0x000000014B0CB930
wchar_t* sub_0000000143714E30(wchar_t const*, wchar_t);   // 0x0000000143714E30
int sub_0000000143825E20(void*, void*, void*);   // 0x0000000143825E20

// 0x0000000143825300
bool sub_0000000143825300()
{
    if (g_000000014B0CB82C)
    {
        return true;
    }
    if (!ghDbgHelp)
    {
        return false;
    }
    if (!*(long long*)gpfnSymSetOptions)
    {
        return false;
    }
    if (!*(long long*)gpfnSymInitializeW)
    {
        return false;
    }
    int nLocal1 = ((int (*)())((void*)(*(long long*)gpfnSymGetOptions)))();
    nLocal1 |= 16;
    nLocal1 |= 512;
    nLocal1 |= 4;
    ((void (*)(int))((void*)(*(long long*)gpfnSymSetOptions)))(nLocal1);
    Object_143825300 tLocal2;
    if (!((unsigned short*)g_000000014B0CB930)[0])
    {
        GetModuleFileNameW(0, &tLocal2, 0x8000);
        Object_143825300_1* pLocal3 = (Object_143825300_1*)sub_0000000143714E30((wchar_t const*)(&tLocal2), 92);
        if (pLocal3)
        {
            pLocal3->n00 = 0;
        }
    }
    else
    {
        sub_0000000143825E20(&tLocal2, g_000000014B0CB930, (void*)0xFFFFFFFFFFFFFFFFULL);
    }
    if (g_0000000149AF3F98 == (void*)-1)
    {
        g_0000000149AF3F98 = GetCurrentProcess();
    }
    int nLocal4 = GetProcessId(g_0000000149AF3F98) != 0;
    if (!((int (*)(void*, void*, int))((void*)(*(long long*)gpfnSymInitializeW)))(g_0000000149AF3F98, &tLocal2, nLocal4))
    {
        if (nLocal4)
        {
            if (!((int (*)(void*, void*, int))((void*)(*(long long*)gpfnSymInitializeW)))(g_0000000149AF3F98, &tLocal2, 0))
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    g_000000014B0CB82C = 1;
    return true;
}
