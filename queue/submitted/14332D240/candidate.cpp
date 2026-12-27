// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D240;
struct Object_14332D240
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

void* sub_00000001433086D0(void*, int);   // 0x00000001433086D0

namespace pm_dx11 { namespace CmdListImpl { void Dispatch(void* pArg1, int countX, int countY, int countZ); } }

// 0x000000014332D240
void pm_dx11::CmdListImpl::Dispatch(void* pArg1, int countX, int countY, int countZ)
{
    Object_14332D240* cmd = (Object_14332D240*)sub_00000001433086D0(pArg1, 48);
    cmd->n10 = countX;
    cmd->n14 = countY;
    cmd->n18 = countZ;
}
