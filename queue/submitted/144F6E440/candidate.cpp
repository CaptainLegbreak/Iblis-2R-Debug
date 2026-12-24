// Releases the global mutex.
extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void* hMutex);

extern void* g_000000014B89BA40;   // 0x000000014B89BA40

// 0x0000000144F6E440
void sub_0000000144F6E440()
{
    ReleaseMutex(g_000000014B89BA40);
}
