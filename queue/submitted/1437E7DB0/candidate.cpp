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
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001437ED930(void*, void*);   // 0x00000001437ED930
void* sub_00000001437EDB30(void*, void*, void*);   // 0x00000001437EDB30
void sub_00000001437EDD40(void*);   // 0x00000001437EDD40
void sub_00000001437EE200(void*);   // 0x00000001437EE200
extern "C" __declspec(dllimport) void* GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

namespace CDbgHelpDll { int Load(Object_1437E7DB0* pArg1); }

// 0x00000001437E7DB0
int CDbgHelpDll::Load(Object_1437E7DB0* pArg1)
{
    void* inst = nullptr;
    ++pArg1->n08;
    if (pArg1->p00)
        return 1;
    void* crawlGuard;
    Lock_143E5C680(&crawlGuard, g_000000014B09E350);
    inst = GetModuleHandleW((void*)L"dbghelp.dll");
    bool loadedDbgHelpDLL = false;
    if (!inst)
    {
        inst = LoadLibraryW((void*)L"dbghelp.dll");
        loadedDbgHelpDLL = inst != nullptr;
    }
    Object_1437E7DB0_1 tLocal4;
    Object_1437E7DB0_2 onError;
    sub_00000001437ED930(&onError, sub_00000001437EDB30(&tLocal4, &loadedDbgHelpDLL, &inst));
    if (!inst)
    {
        int nLocal6 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal6;
    }
    void* pLocal7 = GetProcAddress(inst, (void*)"StackWalk64");
    pArg1->p10 = pLocal7;
    if (!pLocal7)
    {
        int nLocal8 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal8;
    }
    void* pLocal9 = GetProcAddress(inst, (void*)"SymFunctionTableAccess64");
    pArg1->p18 = pLocal9;
    if (!pLocal9)
    {
        int nLocal10 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal10;
    }
    void* pLocal11 = GetProcAddress(inst, (void*)"SymGetLineFromAddrW64");
    pArg1->p20 = pLocal11;
    if (!pLocal11)
    {
        int nLocal12 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal12;
    }
    void* pLocal13 = GetProcAddress(inst, (void*)"SymGetModuleBase64");
    pArg1->p28 = pLocal13;
    if (!pLocal13)
    {
        int nLocal14 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal14;
    }
    void* pLocal15 = GetProcAddress(inst, (void*)"SymGetModuleInfoW64");
    pArg1->p30 = pLocal15;
    if (!pLocal15)
    {
        int nLocal16 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal16;
    }
    void* pLocal17 = GetProcAddress(inst, (void*)"SymGetOptions");
    pArg1->p38 = pLocal17;
    if (!pLocal17)
    {
        int nLocal18 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal18;
    }
    void* pLocal19 = GetProcAddress(inst, (void*)"SymGetSymFromAddr64");
    pArg1->p40 = pLocal19;
    if (!pLocal19)
    {
        int nLocal20 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal20;
    }
    void* pLocal21 = GetProcAddress(inst, (void*)"SymInitializeW");
    pArg1->p48 = pLocal21;
    if (!pLocal21)
    {
        int nLocal22 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal22;
    }
    void* pLocal23 = GetProcAddress(inst, (void*)"SymCleanup");
    pArg1->p50 = pLocal23;
    if (!pLocal23)
    {
        int nLocal24 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal24;
    }
    void* pLocal25 = GetProcAddress(inst, (void*)"SymSetOptions");
    pArg1->p58 = pLocal25;
    if (!pLocal25)
    {
        int nLocal26 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal26;
    }
    void* pLocal27 = GetProcAddress(inst, (void*)"SymEnumerateModulesW64");
    pArg1->p60 = pLocal27;
    if (!pLocal27)
    {
        int nLocal28 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal28;
    }
    void* pLocal29 = GetProcAddress(inst, (void*)"SymEnumerateSymbolsW64");
    pArg1->p68 = pLocal29;
    if (!pLocal29)
    {
        int nLocal30 = 0;
        sub_00000001437EDD40(&onError);
        sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
        return nLocal30;
    }
    pArg1->p70 = GetProcAddress(inst, (void*)"MiniDumpWriteDump");
    pArg1->p00 = inst;
    sub_00000001437EE200(&onError);
    int nLocal31 = 1;
    sub_00000001437EDD40(&onError);
    sub_000000014033A950((sub_000000014033A950_Object*)(&crawlGuard));
    return nLocal31;
}
