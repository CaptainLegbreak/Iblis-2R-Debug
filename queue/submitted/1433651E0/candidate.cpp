// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D3D12_RESOURCE_BARRIER;
struct D3D12_RESOURCE_BARRIER
{
    int Type;                               // 0x00
    int Flags;                              // 0x04
    void* UAV;                              // 0x08
};

namespace pm_dx12 { void InitUavBarrier(D3D12_RESOURCE_BARRIER* barrier, void* pArg2); }

// 0x00000001433651E0
void pm_dx12::InitUavBarrier(D3D12_RESOURCE_BARRIER* barrier, void* pArg2)
{
    barrier->Type = 2;
    barrier->Flags = 0;
    barrier->UAV = pArg2;
}
