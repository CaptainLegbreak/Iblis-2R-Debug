// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143345980;
struct Object_143345980
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
};

void* sub_000000014330A4D0(void*, int);   // 0x000000014330A4D0

namespace pm_dx11 { namespace CmdListImpl { void SetDepthBounds(void* pArg1, float fArg2, float fArg3); } }

// 0x0000000143345980
void pm_dx11::CmdListImpl::SetDepthBounds(void* pArg1, float fArg2, float fArg3)
{
    Object_143345980* cmd = (Object_143345980*)sub_000000014330A4D0(pArg1, 45);
    cmd->f10 = fArg2;
    cmd->f14 = fArg3;
}
