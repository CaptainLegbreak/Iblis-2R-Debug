// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct DispatchIndirectCommand; }
namespace pm_dx11 {
struct DispatchIndirectCommand
{
    char _unk0x00[0x10];
    void* buffer;                           // 0x10
    int offset;                             // 0x18
};
}

void* sub_00000001433088B0(void*, int);   // 0x00000001433088B0

namespace pm_dx11 { namespace CmdListImpl { void DispatchIndirect(void* pArg1, void* buffer, int offset); } }

// 0x000000014332D370
void pm_dx11::CmdListImpl::DispatchIndirect(void* pArg1, void* buffer, int offset)
{
    pm_dx11::DispatchIndirectCommand* cmd = (pm_dx11::DispatchIndirectCommand*)sub_00000001433088B0(pArg1, 49);
    cmd->buffer = buffer;
    cmd->offset = offset;
}
