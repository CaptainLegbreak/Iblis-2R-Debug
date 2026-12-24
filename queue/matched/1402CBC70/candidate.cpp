// Static initializer: the start time in nanoseconds since the performance counter's epoch.
union _LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* lpPerformanceCount);
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38;   // 0x0000000149AEEF38
extern unsigned long long g_000000014ABD6BF8;   // 0x000000014ABD6BF8

// Inlined across files (LTCG).
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001402CBC70
void sub_00000001402CBC70()
{
    g_000000014ABD6BF8 = TIME_GetNanoseconds();
}
