// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct ComputePipeline; }
namespace pm_dx12 {
struct ComputePipeline
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* d3dPipeline;                      // 0x10
    void* bounds;                           // 0x18
    int slotCount;                          // 0x20
};
}

extern char g_00000001481A7D10[];   // 0x00000001481A7D10
namespace pmComputePipeline { 
void pmComputePipeline(void*);   // 0x00000001432E73B0
}

// 0x000000014337CC20
void* sub_000000014337CC20(pm_dx12::ComputePipeline* pArg1)
{
    pmComputePipeline::pmComputePipeline(pArg1);
    pArg1->p00 = g_00000001481A7D10;
    pArg1->d3dPipeline = 0;
    pArg1->bounds = 0;
    pArg1->slotCount = 0;
    return pArg1;
}
