// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;
struct Object_1438243F0;
struct Object_1438243F0_1;
struct Object_1438243F0
{
    int n00;                            // 0x00
};
struct Object_1438243F0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* _unk0x20[1];
};

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymGetLineFromAddrW64[];   // 0x000000014B0CB878
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90
int sub_0000000143AFF930(void*, void*, void*, void*);   // 0x0000000143AFF930

// 0x00000001438243F0
unsigned char sub_00000001438243F0(void* pArg1, void* pArg2, void* pArg3, Object_1438243F0* pArg4)
{
    ((unsigned short*)pArg2)[0] = 0;
    pArg4->n00 = 0;
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    if (!*(long long*)gpfnSymGetLineFromAddrW64)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal3;
    }
    Object_1438243F0_1 tLocal4 = {};
    tLocal4.n00 = 40;
    int nLocal6;
    int nLocal5 = ((int (*)(void*, void*, void*, void*))((void*)(*(long long*)gpfnSymGetLineFromAddrW64)))(g_0000000149AF3F98, pArg1, &nLocal6, &tLocal4);
    if (!nLocal5)
    {
        unsigned char nLocal7 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal7;
    }
    sub_0000000143AFF930(pArg2, pArg3, tLocal4.p18, (void*)0xFFFFFFFFFFFFFFFFULL);
    pArg4->n00 = tLocal4.n10;
    unsigned char nLocal8 = 1;
    sub_0000000143825E90(&nLocal1);
    return (unsigned char)nLocal8;
}
