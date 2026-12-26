// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct HINSTANCE__;
struct Object_143824110;
struct Object_143824110_1;
struct Object_143824110_2;
struct Object_143824110_3;
struct Object_143824110
{
    void* p00;                          // 0x00
};
struct Object_143824110_1
{
    long long _unk0x00[132];
};
struct Object_143824110_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_143824110_3
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[3];
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[403];
};

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char gpfnSymGetModuleInfoW64[];   // 0x000000014B0CB888
// iblis: differs only its bytes are used here
extern char gpfnSymGetSymFromAddr64[];   // 0x000000014B0CB898
// iblis: differs only its bytes are used here
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
bool sub_0000000143825300();   // 0x0000000143825300
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90
int sub_0000000143AF6BF0(void*, void*, void*, void*);   // 0x0000000143AF6BF0

// 0x0000000143824110
unsigned char sub_0000000143824110(void* pArg1, void* pArg2, void* pArg3, Object_143824110* pArg4)
{
    ((unsigned char*)pArg2)[0] = 0;
    pArg4->p00 = 0;
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()) || !(g_000000014B0CB82C ? true : sub_0000000143825300()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    if (!*(long long*)gpfnSymGetSymFromAddr64)
    {
        unsigned char nLocal3 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal3;
    }
    int nLocal4 = 0x400;
    Object_143824110_1 tLocal6 = {};
    Object_143824110_2* pLocal5 = (Object_143824110_2*)(&tLocal6);
    pLocal5->n00 = 32;
    pLocal5->p08 = pArg1;
    pLocal5->n18 = 0x400;
    void* pLocal7 = 0;
    int nLocal8 = ((int (*)(void*, void*, void*, void*))((void*)(*(long long*)gpfnSymGetSymFromAddr64)))(g_0000000149AF3F98, pArg1, &pLocal7, pLocal5);
    if (!nLocal8)
    {
        unsigned char nLocal9 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal9;
    }
    if (!*(long long*)gpfnSymGetModuleInfoW64)
    {
        unsigned char nLocal10 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal10;
    }
    Object_143824110_3 tLocal11 = {};
    tLocal11.n00 = 0xCC0;
    nLocal8 = ((int (*)(void*, void*, void*))((void*)(*(long long*)gpfnSymGetModuleInfoW64)))(g_0000000149AF3F98, pArg1, &tLocal11);
    if (!nLocal8)
    {
        unsigned char nLocal12 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal12;
    }
    if (!tLocal11.n20)
    {
        unsigned char nLocal13 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal13;
    }
    if (tLocal11.n20 == 4)
    {
        unsigned char nLocal14 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal14;
    }
    if (tLocal11.n20 == 5)
    {
        unsigned char nLocal15 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal15;
    }
    sub_0000000143AF6BF0(pArg2, pArg3, &pLocal5->n1C, (void*)0xFFFFFFFFFFFFFFFFULL);
    pArg4->p00 = pLocal7;
    unsigned char nLocal16 = 1;
    sub_0000000143825E90(&nLocal1);
    return (unsigned char)nLocal16;
}
