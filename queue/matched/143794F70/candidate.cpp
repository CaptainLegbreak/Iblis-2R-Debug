// First call of the timer-frequency getter: asks Windows once, caches the answer and switches the getter to the
// cached one.
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(long long* pFrequency);
long long sub_0000000143794FB0();   // 0x0000000143794FB0
extern volatile long long g_000000014B086DF0;   // 0x000000014B086DF0
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38;   // 0x0000000149AEEF38

// 0x0000000143794F70
long long sub_0000000143794F70()
{
    long long nFrequency;
    QueryPerformanceFrequency(&nFrequency);
    g_000000014B086DF0 = nFrequency;
    g_0000000149AEEF38 = sub_0000000143794FB0;
    return g_000000014B086DF0;
}
