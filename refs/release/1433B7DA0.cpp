// Starting point from Iblis-2R, Release 0x1409ECEB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unloads the object's library, if one is loaded, and clears its handle and the function pointers taken from it.
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* hLibModule);

struct Object_1409ECEB0
{
    char unk0x00[0x28];
    void* apFunctions[18];                  // 0x28
    int nB8;                                // 0xB8
    char unk0xBC[0x11C];
    void* hModule;                          // 0x1D8
};

// 0x00000001433B7DA0
void sub_00000001433B7DA0(Object_1409ECEB0* pObject)
{
    if (pObject->hModule)
    {
        FreeLibrary(pObject->hModule);
        pObject->hModule = 0;
        for (int i = 0; i < 18; ++i)
            pObject->apFunctions[i] = 0;
        pObject->nB8 = 0;
    }
}
