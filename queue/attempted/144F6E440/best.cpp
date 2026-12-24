// Stands for the atexit destructor of the global handle at 0x141D3ACB8: it closes the handle.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

extern void* g_000000014B89BA40;   // 0x000000014B89BA40

// 0x0000000144F6E440
void sub_0000000144F6E440()
{
    CloseHandle(g_000000014B89BA40);
}
