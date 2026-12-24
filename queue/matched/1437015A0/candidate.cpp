// Performance-counter frequency, read once and cached in 0x143562008. Written from the disassembly.

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(long long* pFrequency);
extern long long g_000000014B085E98;   // 0x000000014B085E98

// 0x00000001437015A0
long long sub_00000001437015A0()
{
    if (!g_000000014B085E98)
    {
        long long nFrequency;
        QueryPerformanceFrequency(&nFrequency);
        g_000000014B085E98 = nFrequency;
    }

    return g_000000014B085E98;
}
