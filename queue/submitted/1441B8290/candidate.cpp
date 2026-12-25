// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B8290;
struct Object_1441B8290
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x4];
    int n64;                                // 0x64
};

// 0x00000001441B8290
int sub_00000001441B8290(void* pArg1, void* pArg2, Object_1441B8290* pArg3)
{
    int nLocal1 = 0;
    memset(pArg3, 0, 136);
    pArg3->p50 = pArg2;
    pArg3->n64 = 0;
    pArg3->p58 = nullptr;
    return 0;
}
