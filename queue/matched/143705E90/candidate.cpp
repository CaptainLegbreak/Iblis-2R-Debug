// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _MEMORYSTATUSEX;
struct OsMemoryStatus;
struct OsMemoryStatus
{
    void* totalPhys;                        // 0x00
    void* availPhys;                        // 0x08
    void* totalPageFile;                    // 0x10
    void* availPageFile;                    // 0x18
    void* totalVirtual;                     // 0x20
    void* availVirtual;                     // 0x28
};
struct _MEMORYSTATUSEX
{
    int dwLength;                           // 0x00
    char _unk0x04[0x4];
    void* ullTotalPhys;                     // 0x08
    void* ullAvailPhys;                     // 0x10
    void* ullTotalPageFile;                 // 0x18
    void* ullAvailPageFile;                 // 0x20
    void* ullTotalVirtual;                  // 0x28
    void* ullAvailVirtual;                  // 0x30
    char _unk0x38[0x8];
};

extern "C" __declspec(dllimport) int GlobalMemoryStatusEx(void*);

// 0x0000000143705E90
int sub_0000000143705E90(OsMemoryStatus* memStatus)
{
    _MEMORYSTATUSEX osMemStatus;
    osMemStatus.dwLength = 64;
    if (!GlobalMemoryStatusEx(&osMemStatus))
        return 0;
    memStatus->totalPhys = osMemStatus.ullTotalPhys;
    memStatus->availPhys = osMemStatus.ullAvailPhys;
    memStatus->totalVirtual = osMemStatus.ullTotalVirtual;
    memStatus->availVirtual = osMemStatus.ullAvailVirtual;
    memStatus->totalPageFile = osMemStatus.ullTotalPageFile;
    memStatus->availPageFile = osMemStatus.ullAvailPageFile;
    return 1;
}
