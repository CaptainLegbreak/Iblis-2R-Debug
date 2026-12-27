// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct bcLibrary;
struct bcLibrary
{
    void* handle;                           // 0x00
};


// 0x00000001437C1850
void bcFreeLibrary(bcLibrary* library)
{
    void* hModule = library->handle;
    if (hModule)
    {
        FreeLibrary(hModule);
    }
    library->handle = 0;
}
