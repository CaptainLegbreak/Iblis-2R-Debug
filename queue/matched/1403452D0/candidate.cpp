// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace blz { struct attributes; }
namespace blz {
struct attributes
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
    int stack_size;                         // 0x20
    int affinity;                           // 0x24
    int priority;                           // 0x28
};
}

// 0x00000001403452D0
void* sub_00000001403452D0(blz::attributes* pArg1)
{
    pArg1->stack_size = 0x100000;
    pArg1->an00[0] = 0;
    pArg1->affinity = 0;
    pArg1->priority = 4;
    return pArg1;
}
