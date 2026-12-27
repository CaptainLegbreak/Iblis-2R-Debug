// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D670;
struct Object_14332D670
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
};

void* sub_0000000143308DB0(void*, int);   // 0x0000000143308DB0

namespace pm_dx11 { namespace CmdListImpl { void DrawIndexedIndirect(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset); } }

// 0x000000014332D670
void pm_dx11::CmdListImpl::DrawIndexedIndirect(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset)
{
    Object_14332D670* cmd = (Object_14332D670*)sub_0000000143308DB0(pArg1, 40);
    cmd->p10 = argsBuffer;
    cmd->n18 = argsOffset;
    cmd->n1C = maxDrawCount;
    cmd->p20 = countBuffer;
    cmd->n28 = countOffset;
}
