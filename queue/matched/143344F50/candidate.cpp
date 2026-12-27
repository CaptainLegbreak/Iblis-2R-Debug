// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143344F50;
struct Object_143344F50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143309FD0(void*, int);   // 0x0000000143309FD0

namespace pm_dx11 { namespace CmdListImpl { void SetComputePipeline(void* pArg1, void* pipeline); } }

// 0x0000000143344F50
void pm_dx11::CmdListImpl::SetComputePipeline(void* pArg1, void* pipeline)
{
    Object_143344F50* cmd = (Object_143344F50*)sub_0000000143309FD0(pArg1, 47);
    cmd->p10 = pipeline;
}
