// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct RenderPipeline; }
namespace pm_dx12 {
struct RenderPipeline
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* d3dPipeline;                      // 0x10
    char _unk0x18[0x8];
    void* bounds;                           // 0x20
    int slotCount;                          // 0x28
};
}

extern char g_00000001481A7D50[];   // 0x00000001481A7D50
namespace pmRenderPipeline { 
void* pmRenderPipeline(void*);   // 0x00000001432E7650
}

// 0x000000014337D730
void* sub_000000014337D730(pm_dx12::RenderPipeline* pArg1)
{
    pmRenderPipeline::pmRenderPipeline(pArg1);
    pArg1->p00 = g_00000001481A7D50;
    pArg1->d3dPipeline = 0;
    pArg1->bounds = 0;
    pArg1->slotCount = 0;
    return pArg1;
}
