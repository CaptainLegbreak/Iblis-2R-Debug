// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct DescriptorTableEntry; }
struct pmConstantBufferViewDesc;
struct pmConstantBufferViewDesc
{
    void* buffer;                           // 0x00
    unsigned int offset;                    // 0x08
    unsigned int size;                      // 0x0C
};
namespace pm_dx11 {
struct DescriptorTableEntry
{
    void* sampler;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
}

namespace pm_dx11 { void CopyDescriptor(pm_dx11::DescriptorTableEntry* dst, pmConstantBufferViewDesc* pArg2); }

// 0x000000014332C790
void pm_dx11::CopyDescriptor(pm_dx11::DescriptorTableEntry* dst, pmConstantBufferViewDesc* pArg2)
{
    dst->sampler = pArg2->buffer;
    dst->n08 = pArg2->offset >> 4;
    dst->n0C = pArg2->size >> 4;
}
