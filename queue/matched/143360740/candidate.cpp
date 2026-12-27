// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143360740;
struct Object_143360740_1;
struct Object_143360740_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143360740
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
};

void sub_0000000140D9ABA0(void*, void*);   // 0x0000000140D9ABA0
namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_000000014336CE00(void*, void*);   // 0x000000014336CE00
void sub_000000014336D660(void*, void*);   // 0x000000014336D660

// 0x0000000143360740
void sub_0000000143360740(Object_143360740_1* pArg1, Object_143360740* pArg2)
{
    Object_143360740* pLocal1 = pArg2;
    if (pLocal1)
    {
        sub_000000014336D660(pArg1->p10, pLocal1->p50);
        sub_0000000140D9ABA0(pArg1->p10, pLocal1->p40);
        pm_dx12::DescriptorHeapAllocator::Free(pLocal1->p10, (pm_dx12::CpuDescriptorHandle*)(&pLocal1->n18));
        sub_000000014336CE00(pArg1->p10, pLocal1);
    }
}
