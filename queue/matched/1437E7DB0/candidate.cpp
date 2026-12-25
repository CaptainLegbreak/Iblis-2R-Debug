// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E7DB0;
struct Object_1437E7DB0_1;
struct Object_1437E7DB0_2;
struct sub_000000014033A950_Object;
struct Object_1437E7DB0_2
{
    void* _unk0x00[3];
};
struct Object_1437E7DB0_1
{
    void* _unk0x00[2];
};
struct Object_1437E7DB0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

extern char g_000000014B09E350[];   // 0x000000014B09E350
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001437ED930(void*, void*);   // 0x00000001437ED930
void* sub_00000001437EDB30(void*, void*, void*);   // 0x00000001437EDB30
void sub_00000001437EDD40(void*);   // 0x00000001437EDD40
void sub_00000001437EE200(void*);   // 0x00000001437EE200
extern "C" __declspec(dllimport) void* GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

// 0x00000001437E7DB0
int sub_00000001437E7DB0(Object_1437E7DB0* pArg1)
{
    void* pLocal1 = nullptr;
    ++pArg1->n08;
    if (pArg1->p00)
        return 1;
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B09E350);
    pLocal1 = GetModuleHandleW((void*)L"dbghelp.dll");
    bool bLocal3 = false;
    if (!pLocal1)
    {
        pLocal1 = LoadLibraryW((void*)L"dbghelp.dll");
        bLocal3 = pLocal1 != nullptr;
    }
    Object_1437E7DB0_1 tLocal4;
    Object_1437E7DB0_2 tLocal5;
    sub_00000001437ED930(&tLocal5, sub_00000001437EDB30(&tLocal4, &bLocal3, &pLocal1));
    if (!pLocal1)
    {
        int nLocal6 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal6;
    }
    void* pLocal7 = GetProcAddress(pLocal1, (void*)"StackWalk64");
    pArg1->p10 = pLocal7;
    if (!pLocal7)
    {
        int nLocal8 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal8;
    }
    void* pLocal9 = GetProcAddress(pLocal1, (void*)"SymFunctionTableAccess64");
    pArg1->p18 = pLocal9;
    if (!pLocal9)
    {
        int nLocal10 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal10;
    }
    void* pLocal11 = GetProcAddress(pLocal1, (void*)"SymGetLineFromAddrW64");
    pArg1->p20 = pLocal11;
    if (!pLocal11)
    {
        int nLocal12 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal12;
    }
    void* pLocal13 = GetProcAddress(pLocal1, (void*)"SymGetModuleBase64");
    pArg1->p28 = pLocal13;
    if (!pLocal13)
    {
        int nLocal14 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal14;
    }
    void* pLocal15 = GetProcAddress(pLocal1, (void*)"SymGetModuleInfoW64");
    pArg1->p30 = pLocal15;
    if (!pLocal15)
    {
        int nLocal16 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal16;
    }
    void* pLocal17 = GetProcAddress(pLocal1, (void*)"SymGetOptions");
    pArg1->p38 = pLocal17;
    if (!pLocal17)
    {
        int nLocal18 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal18;
    }
    void* pLocal19 = GetProcAddress(pLocal1, (void*)"SymGetSymFromAddr64");
    pArg1->p40 = pLocal19;
    if (!pLocal19)
    {
        int nLocal20 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal20;
    }
    void* pLocal21 = GetProcAddress(pLocal1, (void*)"SymInitializeW");
    pArg1->p48 = pLocal21;
    if (!pLocal21)
    {
        int nLocal22 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal22;
    }
    void* pLocal23 = GetProcAddress(pLocal1, (void*)"SymCleanup");
    pArg1->p50 = pLocal23;
    if (!pLocal23)
    {
        int nLocal24 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal24;
    }
    void* pLocal25 = GetProcAddress(pLocal1, (void*)"SymSetOptions");
    pArg1->p58 = pLocal25;
    if (!pLocal25)
    {
        int nLocal26 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal26;
    }
    void* pLocal27 = GetProcAddress(pLocal1, (void*)"SymEnumerateModulesW64");
    pArg1->p60 = pLocal27;
    if (!pLocal27)
    {
        int nLocal28 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal28;
    }
    void* pLocal29 = GetProcAddress(pLocal1, (void*)"SymEnumerateSymbolsW64");
    pArg1->p68 = pLocal29;
    if (!pLocal29)
    {
        int nLocal30 = 0;
        sub_00000001437EDD40(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal30;
    }
    pArg1->p70 = GetProcAddress(pLocal1, (void*)"MiniDumpWriteDump");
    pArg1->p00 = pLocal1;
    sub_00000001437EE200(&tLocal5);
    int nLocal31 = 1;
    sub_00000001437EDD40(&tLocal5);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return nLocal31;
}
