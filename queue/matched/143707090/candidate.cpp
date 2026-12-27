// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct _SYSTEM_INFO;
struct _SYSTEM_INFO
{
    void* _unk0x00[4];
    int dwNumberOfProcessors;               // 0x20
    int _unk0x24;
    void* _unk0x28[2];
};

extern "C" __declspec(dllimport) void GetSystemInfo(void*);

// 0x0000000143707090
int sub_0000000143707090()
{
    _SYSTEM_INFO si;
    memset(&si, 0, 48);
    GetSystemInfo(&si);
    return si.dwNumberOfProcessors != 0 ? si.dwNumberOfProcessors : 1;
}
