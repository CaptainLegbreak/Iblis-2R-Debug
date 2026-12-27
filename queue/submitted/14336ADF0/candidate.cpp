// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuFence; }
struct Object_14336ADF0_1;
struct Object_14336ADF0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
namespace pm_dx12 {
struct CpuFence
{
    char _unk0x00[0x10];
    void* d3dFence;                         // 0x10
    void* event;                            // 0x18
    void* value;                            // 0x20
};
}

// 0x000000014336ADF0
void sub_000000014336ADF0(void* pArg1, pm_dx12::CpuFence* pArg2, Object_14336ADF0_1* pArg3)
{
    pArg2->d3dFence = pArg3->p40;
    pArg2->event = pArg3->p48;
    pArg2->value = pArg3->p50;
}
