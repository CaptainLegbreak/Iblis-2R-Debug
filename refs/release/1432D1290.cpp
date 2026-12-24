// Starting point from Iblis-2R, Release 0x1409A6A10 (another build of the same source): right about what the function does, not about Debug's exact form.
// Restores the 32 original bytes saved in the hook (at +0xD9) over the patched code: unprotects the code, copies the
// bytes back, restores the protection and flushes the instruction cache.
extern "C" __declspec(dllimport) int __stdcall VirtualProtect(void* lpAddress, unsigned long long dwSize, unsigned long flNewProtect, unsigned long* lpflOldProtect);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall FlushInstructionCache(void* hProcess, const void* lpBaseAddress, unsigned long long dwSize);

struct Code_1409A6A10
{
    unsigned char aBytes[0x20];
};

struct Target_1409A6A10
{
    char pad00[0x40];
    Code_1409A6A10* pCode;                  // 0x40
};

struct Hook_1409A6A10
{
    char pad00[0xD9];
    Code_1409A6A10 tSaved;                  // 0xD9
};

// 0x00000001432D1290
void sub_00000001432D1290(Hook_1409A6A10* pHook, Target_1409A6A10*** pppTarget)
{
    Code_1409A6A10* pCode = (**pppTarget)->pCode;
    unsigned long nOldProtect;
    if (VirtualProtect(pCode, 0x20, 0x40, &nOldProtect))
    {
        *pCode = pHook->tSaved;
        VirtualProtect(pCode, 0x20, nOldProtect, &nOldProtect);
        FlushInstructionCache(GetCurrentProcess(), pCode, 0x20);
    }
}
