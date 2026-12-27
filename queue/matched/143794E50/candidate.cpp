// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143794E50;
struct _FILETIME;
struct _ULARGE_INTEGER;
struct _ULARGE_INTEGER
{
    int LowPart;                            // 0x00
    int HighPart;                           // 0x04
};
struct _FILETIME
{
    int dwLowDateTime;                      // 0x00
    int dwHighDateTime;                     // 0x04
};
struct Object_143794E50
{
    void* _unk0x00[2];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143794E50
int sub_0000000143794E50(void** systime)
{
    Object_143794E50 exitTime;
    void* kernelTime;
    void* userTime;
    _FILETIME creationTime;
    if (!GetProcessTimes(GetCurrentProcess(), &creationTime, &exitTime, &kernelTime, &userTime))
    {
        int nLocal5 = bcInternalResult(3);
        return nLocal5;
    }
    _ULARGE_INTEGER i;
    i.HighPart = creationTime.dwHighDateTime;
    i.LowPart = creationTime.dwLowDateTime;
    void* pLocal7 = sub_00000001437AA8D0((void*)*(long long*)&i);
    *systime = pLocal7;
    return g_000000014826FEB8;
}
