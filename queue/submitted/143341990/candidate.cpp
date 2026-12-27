// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct ResolveCommand; }
namespace pm_dx11 {
struct ResolveCommand
{
    char _unk0x00[0x10];
    void* srcView;                          // 0x10
    void* dstView;                          // 0x18
};
}

void* sub_00000001433098F0(void*, int);   // 0x00000001433098F0

namespace pm_dx11 { namespace CmdListImpl { void Resolve(void* pArg1, void* srcView, void* dstView); } }

// 0x0000000143341990
void pm_dx11::CmdListImpl::Resolve(void* pArg1, void* srcView, void* dstView)
{
    pm_dx11::ResolveCommand* cmd = (pm_dx11::ResolveCommand*)sub_00000001433098F0(pArg1, 11);
    cmd->srcView = srcView;
    cmd->dstView = dstView;
}
