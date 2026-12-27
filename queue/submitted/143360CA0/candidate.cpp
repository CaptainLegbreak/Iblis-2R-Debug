// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143360CA0;
struct Object_143360CA0_1;
struct Object_143360CA0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x6D0];
    unsigned char n6E8;                     // 0x6E8
};
struct Object_143360CA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_000000014336D200(void*, void*);   // 0x000000014336D200

// 0x0000000143360CA0
void sub_0000000143360CA0(Object_143360CA0* pArg1, void* pArg2)
{
    Object_143360CA0_1* pLocal1 = (Object_143360CA0_1*)pArg2;
    if (pLocal1)
    {
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n6E8, (pm_dx12::CpuDescriptorHandle*)(&pLocal1->n10));
        sub_000000014336D200(pArg1->p10, pLocal1);
    }
}
