// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(void*);
struct Object_1437C29B0;
struct Object_1437C29B0_1;
struct Object_1437C29B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1437C29B0_1
{
    void* p00;                          // 0x00
};


// 0x00000001437C29B0
bool sub_00000001437C29B0(Object_1437C29B0_1* pArg1)
{
    std::initializer_list<void*>&& list38 = { (void*)"wine_get_version", (void*)"wine_get_host_version", (void*)"wine_nt_to_unix_file_name" };
    Object_1437C29B0* pLocal1 = (Object_1437C29B0*)std::begin(list38);
    void* pLocal2 = (void*)std::end(list38);
    for (; pLocal1 != pLocal2; pLocal1 = (Object_1437C29B0*)(&pLocal1->n08))
    {
        void* pLocal3 = pLocal1->p00;
        if (GetProcAddress(pArg1->p00, pLocal3))
        {
            return true;
        }
    }
    void* pLocal4;
    if (!RegOpenKeyExW((void*)0xFFFFFFFF80000001ULL, (void*)L"Software\\Wine", 0, 0x20019, &pLocal4))
    {
        RegCloseKey(pLocal4);
        return true;
    }
    return false;
}
