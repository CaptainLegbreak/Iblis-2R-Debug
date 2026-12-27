// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct DispatchCommand; }
namespace pm_dx11 {
struct DispatchCommand
{
    char _unk0x00[0x10];
    int countX;                             // 0x10
    int countY;                             // 0x14
    int countZ;                             // 0x18
};
}

void* sub_00000001433086D0(void*, int);   // 0x00000001433086D0

namespace pm_dx11 { namespace CmdListImpl { void Dispatch(void* pArg1, int countX, int countY, int countZ); } }

// 0x000000014332D240
void pm_dx11::CmdListImpl::Dispatch(void* pArg1, int countX, int countY, int countZ)
{
    pm_dx11::DispatchCommand* cmd = (pm_dx11::DispatchCommand*)sub_00000001433086D0(pArg1, 48);
    cmd->countX = countX;
    cmd->countY = countY;
    cmd->countZ = countZ;
}
