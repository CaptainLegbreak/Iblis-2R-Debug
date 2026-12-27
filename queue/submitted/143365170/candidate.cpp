// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143365170;
struct Object_143365170
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

namespace pm_dx12 { void InitTransitionResource(Object_143365170* barrier, void* pArg2, int nArg3, int nArg4, int oldState, int newState); }

// 0x0000000143365170
void pm_dx12::InitTransitionResource(Object_143365170* barrier, void* pArg2, int nArg3, int nArg4, int oldState, int newState)
{
    barrier->n00 = 0;
    barrier->n04 = nArg4;
    barrier->p08 = pArg2;
    barrier->n10 = nArg3;
    barrier->n14 = oldState;
    barrier->n18 = newState;
}
