// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetModuleHandleExW(int, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);


// 0x0000000144B02450
int sub_0000000144B02450(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    if (GetModuleHandleExW(0, (void*)L"advapi32.dll", &pLocal2))
    {
        pLocal3 = GetProcAddress(pLocal2, (void*)"SystemFunction036");
        if (pLocal3)
        {
            void* pLocal4 = pLocal3;
            nLocal1 = ((bool (*)(void*, int))pLocal4)(pArg1, *(int*)&pArg2);
        }
        FreeLibrary(pLocal2);
    }
    return nLocal1;
}
