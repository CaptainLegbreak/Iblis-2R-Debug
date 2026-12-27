// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
namespace pm_dx11 { struct SetIndexBufferCommand; }
namespace pm_dx11 {
struct SetIndexBufferCommand
{
    char _unk0x00[0x10];
    void* buffer;                           // 0x10
    int offset;                             // 0x18
    int size;                               // 0x1C
    int format;                             // 0x20
};
}

void* sub_000000014330A890(void*, int);   // 0x000000014330A890

namespace pm_dx11 { namespace CmdListImpl { void SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type); } }

// 0x0000000143346110
void pm_dx11::CmdListImpl::SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type)
{
    pm_dx11::SetIndexBufferCommand* cmd = (pm_dx11::SetIndexBufferCommand*)sub_000000014330A890(pArg1, 34);
    cmd->buffer = buffer;
    cmd->offset = offset;
    cmd->size = size;
    cmd->format = Byte(type) == Byte(0) ? 57 : 42;
}
