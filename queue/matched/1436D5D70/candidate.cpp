// Unloads the global module if it is loaded and clears its handle and the function pointer taken from it.
extern "C" __declspec(dllimport) int FreeLibrary(void* hLibModule);
struct sub_140B31CA0_Funcs;
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
extern void* g_000000014B07C1C8;   // 0x000000014B07C1C8

// 0x00000001436D5D70
void sub_00000001436D5D70()
{
    if (g_000000014B07C1C8)
    {
        FreeLibrary(g_000000014B07C1C8);
        g_000000014B07C1C8 = nullptr;
        g_000000014B07C1D0 = nullptr;
    }
}
