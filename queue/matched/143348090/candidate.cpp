// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143348090;
struct Object_143348090
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014330B1F0(void*, int);   // 0x000000014330B1F0

namespace pm_dx11 { namespace CmdListImpl { void SetStencilRef(void* pArg1, unsigned char value); } }

// 0x0000000143348090
void pm_dx11::CmdListImpl::SetStencilRef(void* pArg1, unsigned char value)
{
    Object_143348090* cmd = (Object_143348090*)sub_000000014330B1F0(pArg1, 43);
    cmd->n10 = value;
}
