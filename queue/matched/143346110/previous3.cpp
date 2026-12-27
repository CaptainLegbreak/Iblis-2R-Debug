// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143346110;
struct Object_143346110
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void* sub_000000014330A890(void*, int);   // 0x000000014330A890

namespace pm_dx11 { namespace CmdListImpl { void SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type); } }

// 0x0000000143346110
void pm_dx11::CmdListImpl::SetIndexBuffer(void* pArg1, void* buffer, int offset, int size, unsigned char type)
{
    Object_143346110* cmd = (Object_143346110*)sub_000000014330A890(pArg1, 34);
    cmd->p10 = buffer;
    cmd->n18 = offset;
    cmd->n1C = size;
    cmd->n20 = Byte(type) == Byte(0) ? 57 : 42;
}
