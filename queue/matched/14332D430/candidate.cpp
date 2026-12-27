// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D430;
struct Object_14332D430_1;
struct Object_14332D430
{
    void* _unk0x00[2];
};
struct Object_14332D430_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001433089F0(void*, int);   // 0x00000001433089F0

namespace pm_dx11 { namespace CmdListImpl { void Draw(void* pArg1, void* args); } }

// 0x000000014332D430
void pm_dx11::CmdListImpl::Draw(void* pArg1, void* args)
{
    Object_14332D430_1* cmd = (Object_14332D430_1*)sub_00000001433089F0(pArg1, 37);
    *(Object_14332D430*)(&cmd->n10) = *(Object_14332D430*)args;
}
