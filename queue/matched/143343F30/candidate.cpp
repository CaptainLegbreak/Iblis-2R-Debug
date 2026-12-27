// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct SetBlendColorCommand; }
namespace pm_dx11 {
struct SetBlendColorCommand
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
}

void* sub_0000000143309D50(void*, int);   // 0x0000000143309D50
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

namespace pm_dx11 { namespace CmdListImpl { void* SetBlendColor(void* pArg1, void* color); } }

// 0x0000000143343F30
void* pm_dx11::CmdListImpl::SetBlendColor(void* pArg1, void* color)
{
    pm_dx11::SetBlendColorCommand* cmd = (pm_dx11::SetBlendColorCommand*)sub_0000000143309D50(pArg1, 44);
    return sub_000000014331B0A0(&cmd->n10, color, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&cmd->n10));
}
