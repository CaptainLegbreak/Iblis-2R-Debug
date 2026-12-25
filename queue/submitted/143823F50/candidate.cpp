// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
struct HINSTANCE__;
struct Object_143823F50;
struct Object_143823F50_1;
struct Object_143823F50
{
    void* p00;                          // 0x00
};
struct Object_143823F50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x54];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x1FF];
    unsigned char n264;                 // 0x264
    char _unk0x265[0xA5B];
};

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymGetModuleInfoW64[];   // 0x000000014B0CB888
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90
int sub_0000000143AFF930(void*, void*, void*, void*);   // 0x0000000143AFF930

// 0x0000000143823F50
unsigned char sub_0000000143823F50(void* pArg1, void* pArg2, void* pArg3, Object_143823F50* pArg4)
{
    ((unsigned short*)pArg2)[0] = 0;
    pArg4->p00 = 0;
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    if (!*(long long*)gpfnSymGetModuleInfoW64)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal3;
    }
    Object_143823F50_1 tLocal4 = {};
    tLocal4.n00 = 0xCC0;
    int nLocal5 = ((int (*)(void*, void*, void*))((void*)(*(long long*)gpfnSymGetModuleInfoW64)))(g_0000000149AF3F98, pArg1, &tLocal4);
    if (!nLocal5)
    {
        unsigned char nLocal6 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal6;
    }
    if (GetModuleHandleW(&tLocal4.n264))
    {
        pArg4->p00 = tLocal4.p08;
    }
    sub_0000000143AFF930(pArg2, pArg3, &tLocal4.n64, (void*)0xFFFFFFFFFFFFFFFFULL);
    unsigned char nLocal7 = 1;
    sub_0000000143825E90(&nLocal1);
    return (unsigned char)nLocal7;
}
