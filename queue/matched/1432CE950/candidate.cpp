// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432CE950)();
struct Object_14101D360;
struct Object_1432CE950;
struct Object_1432CE950
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    Fn_1432CE950 pA8;                       // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432D1680(void*);   // 0x00000001432D1680
// iblis: differs the types here are placeholders, and the code is the same
void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0
extern "C" __declspec(dllimport) void FreeLibrary(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryW(void*);

namespace pm_dxgi { namespace Instance { void* Init(Object_1432CE950* pArg1, Object_14101D360* pArg2); } }

// 0x00000001432CE950
void* pm_dxgi::Instance::Init(Object_1432CE950* pArg1, Object_14101D360* pArg2)
{
    pArg1->p88 = LoadLibraryW((void*)L"dxgi.dll");
    if (!pArg1->p88)
    {
        void* pLocal1;
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dxgi::Instance::Init", *(void**)D2Value140ABE9B0Strc(&pLocal1, GetLastError()), (void*)"LoadLibrary(%s) Failed", "dxgi.dll");
        return pArg2;
    }
    pArg1->p90 = GetProcAddress(pArg1->p88, (void*)"CreateDXGIFactory1");
    if (!pArg1->p90)
    {
        void* pLocal2;
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dxgi::Instance::Init", *(void**)D2Value140ABE9B0Strc(&pLocal2, GetLastError()), (void*)"GetProcAddress(%s) Failed", "CreateDXGIFactory1");
        return pArg2;
    }
    pArg1->p98 = GetProcAddress(pArg1->p88, (void*)"CreateDXGIFactory2");
    pArg1->pA0 = GetProcAddress(pArg1->p88, (void*)"DXGIGetDebugInterface1");
    pArg1->pA8 = (Fn_1432CE950)GetProcAddress(pArg1->p88, (void*)"DXGIDeclareAdapterRemovalSupport");
    if (pArg1->pA8)
        pArg1->pA8();
    pArg1->pB0 = LoadLibraryW((void*)L"SetupAPI.dll");
    if (pArg1->pB0)
    {
        pArg1->pB8 = GetProcAddress(pArg1->pB0, (void*)"SetupDiGetClassDevsW");
        pArg1->pC0 = GetProcAddress(pArg1->pB0, (void*)"SetupDiDestroyDeviceInfoList");
        pArg1->pC8 = GetProcAddress(pArg1->pB0, (void*)"SetupDiEnumDeviceInfo");
        pArg1->pD0 = GetProcAddress(pArg1->pB0, (void*)"SetupDiGetDevicePropertyW");
        if (!pArg1->pB8 || !pArg1->pC0 || !pArg1->pC8 || !pArg1->pD0)
        {
            FreeLibrary(pArg1->pB0);
            pArg1->pB0 = nullptr;
        }
    }
    sub_00000001432D1680(pArg1);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
