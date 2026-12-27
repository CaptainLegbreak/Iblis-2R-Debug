// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct SetDepthBoundsCommand; }
namespace pm_dx11 {
struct SetDepthBoundsCommand
{
    char _unk0x00[0x10];
    float min;                              // 0x10
    float max;                              // 0x14
};
}

void* sub_000000014330A4D0(void*, int);   // 0x000000014330A4D0

namespace pm_dx11 { namespace CmdListImpl { void SetDepthBounds(void* pArg1, float fArg2, float fArg3); } }

// 0x0000000143345980
void pm_dx11::CmdListImpl::SetDepthBounds(void* pArg1, float fArg2, float fArg3)
{
    pm_dx11::SetDepthBoundsCommand* cmd = (pm_dx11::SetDepthBoundsCommand*)sub_000000014330A4D0(pArg1, 45);
    cmd->min = fArg2;
    cmd->max = fArg3;
}
