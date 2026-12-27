// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct DrawInstancedIndirectCommand; }
namespace pm_dx11 {
struct DrawInstancedIndirectCommand
{
    char _unk0x00[0x10];
    void* argsBuffer;                       // 0x10
    int argsOffset;                         // 0x18
    int maxDrawCount;                       // 0x1C
    void* countBuffer;                      // 0x20
    int countOffset;                        // 0x28
};
}

void* sub_0000000143308D10(void*, int);   // 0x0000000143308D10

// 0x000000014332D5D0
void sub_000000014332D5D0(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset)
{
    pm_dx11::DrawInstancedIndirectCommand* cmd = (pm_dx11::DrawInstancedIndirectCommand*)sub_0000000143308D10((char*)pArg1 - 32, 40);
    cmd->argsBuffer = argsBuffer;
    cmd->argsOffset = argsOffset;
    cmd->maxDrawCount = maxDrawCount;
    cmd->countBuffer = countBuffer;
    cmd->countOffset = countOffset;
}
