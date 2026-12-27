// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341990;
struct Object_143341990
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001433098F0(void*, int);   // 0x00000001433098F0

namespace pm_dx11 { namespace CmdListImpl { void Resolve(void* pArg1, void* srcView, void* dstView); } }

// 0x0000000143341990
void pm_dx11::CmdListImpl::Resolve(void* pArg1, void* srcView, void* dstView)
{
    Object_143341990* cmd = (Object_143341990*)sub_00000001433098F0(pArg1, 11);
    cmd->p10 = srcView;
    cmd->p18 = dstView;
}
