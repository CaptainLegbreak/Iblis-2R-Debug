// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D3D12_RESOURCE_BARRIER;
struct D3D12_RESOURCE_BARRIER
{
    int Type;                               // 0x00
    int Flags;                              // 0x04
    void* UAV;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

namespace pm_dx12 { void InitTransitionResource(D3D12_RESOURCE_BARRIER* barrier, void* pArg2, int nArg3, int nArg4, int oldState, int newState); }

// 0x0000000143365170
void pm_dx12::InitTransitionResource(D3D12_RESOURCE_BARRIER* barrier, void* pArg2, int nArg3, int nArg4, int oldState, int newState)
{
    barrier->Type = 0;
    barrier->Flags = nArg4;
    barrier->UAV = pArg2;
    barrier->n10 = nArg3;
    barrier->n14 = oldState;
    barrier->n18 = newState;
}
