// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryExW(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(void*, void*);


// 0x00000001437D5310
int sub_00000001437D5310()
{
    void* pLocal1 = LoadLibraryExW((void*)L"bcrypt.dll", 0, 0x800);
    if (pLocal1)
    {
        return GetProcAddress(pLocal1, (void*)"BCryptGenRandom");
    }
    return 0;
}
