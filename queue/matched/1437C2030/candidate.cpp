// Allocation granularity, read once from GetSystemInfo and cached (negative = not read yet). Written from the
// disassembly.

struct SYSTEM_INFO
{
    unsigned int dwOemId;
    unsigned int dwPageSize;
    void* lpMinimumApplicationAddress;
    void* lpMaximumApplicationAddress;
    unsigned long long dwActiveProcessorMask;
    unsigned int dwNumberOfProcessors;
    unsigned int dwProcessorType;
    unsigned int dwAllocationGranularity;
    unsigned short wProcessorLevel;
    unsigned short wProcessorRevision;
};

extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(SYSTEM_INFO* pSystemInfo);
extern long long g_0000000149AF0238;   // 0x0000000149AF0238

// 0x00000001437C2030
long long sub_00000001437C2030()
{
    if (g_0000000149AF0238 < 0)
    {
        SYSTEM_INFO tInfo;
        GetSystemInfo(&tInfo);
        g_0000000149AF0238 = tInfo.dwAllocationGranularity;
    }

    return g_0000000149AF0238;
}
