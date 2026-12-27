// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433651E0;
struct Object_1433651E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

namespace pm_dx12 { void InitUavBarrier(Object_1433651E0* barrier, void* pArg2); }

// 0x00000001433651E0
void pm_dx12::InitUavBarrier(Object_1433651E0* barrier, void* pArg2)
{
    barrier->n00 = 2;
    barrier->n04 = 0;
    barrier->p08 = pArg2;
}
