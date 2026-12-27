// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D530;
struct Object_14332D530_1;
struct Object_14332D530
{
    int _unk0x00[5];
};
struct Object_14332D530_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143308BD0(void*, int);   // 0x0000000143308BD0

namespace pm_dx11 { namespace CmdListImpl { void DrawIndexed(void* pArg1, void* args); } }

// 0x000000014332D530
void pm_dx11::CmdListImpl::DrawIndexed(void* pArg1, void* args)
{
    Object_14332D530_1* cmd = (Object_14332D530_1*)sub_0000000143308BD0(pArg1, 38);
    *(Object_14332D530*)(&cmd->n10) = *(Object_14332D530*)args;
}
