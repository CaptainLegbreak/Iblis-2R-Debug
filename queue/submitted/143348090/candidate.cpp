// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct SetStencilRefCommand; }
namespace pm_dx11 {
struct SetStencilRefCommand
{
    char _unk0x00[0x10];
    unsigned char value;                    // 0x10
};
}

void* sub_000000014330B1F0(void*, int);   // 0x000000014330B1F0

namespace pm_dx11 { namespace CmdListImpl { void SetStencilRef(void* pArg1, unsigned char value); } }

// 0x0000000143348090
void pm_dx11::CmdListImpl::SetStencilRef(void* pArg1, unsigned char value)
{
    pm_dx11::SetStencilRefCommand* cmd = (pm_dx11::SetStencilRefCommand*)sub_000000014330B1F0(pArg1, 43);
    cmd->value = value;
}
