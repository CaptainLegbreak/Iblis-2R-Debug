// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct SetRenderPipelineCommand; }
namespace pm_dx11 {
struct SetRenderPipelineCommand
{
    char _unk0x00[0x10];
    void* pipeline;                         // 0x10
};
}

void* sub_000000014330AC50(void*, int);   // 0x000000014330AC50

namespace pm_dx11 { namespace CmdListImpl { void SetRenderPipeline(void* pArg1, void* pipeline); } }

// 0x00000001433474C0
void pm_dx11::CmdListImpl::SetRenderPipeline(void* pArg1, void* pipeline)
{
    pm_dx11::SetRenderPipelineCommand* cmd = (pm_dx11::SetRenderPipelineCommand*)sub_000000014330AC50(pArg1, 15);
    cmd->pipeline = pipeline;
}
