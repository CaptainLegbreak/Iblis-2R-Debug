// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct SetComputePipelineCommand; }
namespace pm_dx11 {
struct SetComputePipelineCommand
{
    char _unk0x00[0x10];
    void* pipeline;                         // 0x10
};
}

void* sub_0000000143309FD0(void*, int);   // 0x0000000143309FD0

namespace pm_dx11 { namespace CmdListImpl { void SetComputePipeline(void* pArg1, void* pipeline); } }

// 0x0000000143344F50
void pm_dx11::CmdListImpl::SetComputePipeline(void* pArg1, void* pipeline)
{
    pm_dx11::SetComputePipelineCommand* cmd = (pm_dx11::SetComputePipelineCommand*)sub_0000000143309FD0(pArg1, 47);
    cmd->pipeline = pipeline;
}
