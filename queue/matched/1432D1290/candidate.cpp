#include <cstring>

extern "C" __declspec(dllimport) int __stdcall VirtualProtect(void* lpAddress, unsigned long long dwSize, unsigned long flNewProtect, unsigned long* lpflOldProtect);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall FlushInstructionCache(void* hProcess, const void* lpBaseAddress, unsigned long long dwSize);

struct Code_1432D1290
{
    unsigned char aBytes[0x20];
};

struct Hook_1432D1290
{
    char pad00[0xD9];
    Code_1432D1290 tSaved;                  // 0xD9
};

namespace pm_dxgi { namespace Instance {
void* GetPresentFunc(void* pArg1, void*** pArg2);   // 0x00000001432DA0C0
} }
unsigned int sub_00000001432D76F0(void* pArg1);   // 0x00000001432D76F0

// 0x00000001432D1290
void sub_00000001432D1290(Hook_1432D1290* pHook, void**** pppTarget)
{
    void* pCode = pm_dxgi::Instance::GetPresentFunc(pHook, *pppTarget);
    unsigned long nOldProtect;
    if (VirtualProtect(pCode, sub_00000001432D76F0(&pHook->tSaved), 0x40, &nOldProtect))
    {
        memcpy(pCode, &pHook->tSaved, sub_00000001432D76F0(&pHook->tSaved));
        VirtualProtect(pCode, sub_00000001432D76F0(&pHook->tSaved), nOldProtect, &nOldProtect);
        FlushInstructionCache(GetCurrentProcess(), pCode, sub_00000001432D76F0(&pHook->tSaved));
    }
}
