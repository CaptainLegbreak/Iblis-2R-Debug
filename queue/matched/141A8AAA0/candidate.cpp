// The performance counter (QueryPerformanceCounter).

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* pCount);

// 0x0000000141A8AAA0
long long sub_0000000141A8AAA0()
{
    long long nCount;
    QueryPerformanceCounter(&nCount);
    return nCount;
}
