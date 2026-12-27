// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D3D12_RESOURCE_BARRIER;
struct D3D12_RESOURCE_BARRIER
{
    int Type;                               // 0x00
    int Flags;                              // 0x04
    void* UAV;                              // 0x08
    void* p10;                              // 0x10
};


namespace pm_dx12 { void InitAliasingBarrier(D3D12_RESOURCE_BARRIER* barrier, void* pArg2, void* pArg3); }

// 0x0000000143365220
void pm_dx12::InitAliasingBarrier(D3D12_RESOURCE_BARRIER* barrier, void* pArg2, void* pArg3)
{
    barrier->Type = 1;
    barrier->Flags = 0;
    barrier->UAV = pArg2;
    barrier->p10 = pArg3;
}
