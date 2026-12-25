extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* pCount);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int* pGuard);
namespace crt {
void _Init_thread_footer(int* pGuard);   // 0x0000000143A416C0
}
extern double g_000000014B0E39B0;   // 0x000000014B0E39B0
extern int g_000000014B0E39BC;   // 0x000000014B0E39BC
double sub_0000000143827710(void*);   // 0x0000000143827710

// 0x00000001438274C0
unsigned __int64 MonotonicTimeNs(void)
{
    if (g_000000014B0E39BC > _Init_thread_epoch)
    {
        _Init_thread_header(&g_000000014B0E39BC);
        if (g_000000014B0E39BC == -1)
        {
            unsigned char aLocal[1] = { 0 };
            g_000000014B0E39B0 = sub_0000000143827710(aLocal);
            crt::_Init_thread_footer(&g_000000014B0E39BC);
        }
    }
    long long nCounter;
    QueryPerformanceCounter(&nCounter);
    return (unsigned __int64)((double)nCounter * g_000000014B0E39B0);
}
