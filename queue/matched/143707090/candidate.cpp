// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143707090;
struct Object_143707090
{
    void* _unk0x00[4];
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[2];
};

extern "C" __declspec(dllimport) void GetSystemInfo(void*);

// 0x0000000143707090
int sub_0000000143707090()
{
    Object_143707090 tLocal1;
    memset(&tLocal1, 0, 48);
    GetSystemInfo(&tLocal1);
    return tLocal1.n20 != 0 ? tLocal1.n20 : 1;
}
