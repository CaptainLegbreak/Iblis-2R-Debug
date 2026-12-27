// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct Device; }
struct Object_1433C1CF0_1;
struct Object_1433C1CF0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
namespace pm_dx12 {
struct Device
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};
}

void* sub_00000001433867D0(void*, int);   // 0x00000001433867D0
void sub_00000001433C4670(void*);   // 0x00000001433C4670

// 0x00000001433C1CF0
void sub_00000001433C1CF0(pm_dx12::Device* pArg1, Object_1433C1CF0_1* heapDesc, void* desc)
{
    if (pArg1->pA8)
        sub_00000001433867D0(&heapDesc->n28, 0x1000);
    if (0)
        sub_00000001433C4670(desc);
}
