// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct DrawIndexedInstancedIndirectCommand; }
namespace pm_dx11 {
struct DrawIndexedInstancedIndirectCommand
{
    char _unk0x00[0x10];
    void* argsBuffer;                       // 0x10
    int argsOffset;                         // 0x18
    int maxDrawCount;                       // 0x1C
    void* countBuffer;                      // 0x20
    int countOffset;                        // 0x28
};
}

void* sub_0000000143308DB0(void*, int);   // 0x0000000143308DB0

namespace pm_dx11 { namespace CmdListImpl { void DrawIndexedIndirect(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset); } }

// 0x000000014332D670
void pm_dx11::CmdListImpl::DrawIndexedIndirect(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset)
{
    pm_dx11::DrawIndexedInstancedIndirectCommand* cmd = (pm_dx11::DrawIndexedInstancedIndirectCommand*)sub_0000000143308DB0(pArg1, 40);
    cmd->argsBuffer = argsBuffer;
    cmd->argsOffset = argsOffset;
    cmd->maxDrawCount = maxDrawCount;
    cmd->countBuffer = countBuffer;
    cmd->countOffset = countOffset;
}
