// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143360BA0;
struct Object_143360BA0_1;
struct Object_143360BA0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8E0];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
};
struct Object_143360BA0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_0000000143354090(void*, void*);   // 0x0000000143354090
void sub_000000014336CFC0(void*, void*);   // 0x000000014336CFC0

// 0x0000000143360BA0
void sub_0000000143360BA0(Object_143360BA0* pArg1, void* pArg2)
{
    Object_143360BA0_1* pLocal1 = (Object_143360BA0_1*)pArg2;
    if (pLocal1)
    {
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pLocal1->n18));
        sub_0000000143354090(&pArg1->nA00, &pLocal1->n28);
        sub_000000014336CFC0(pArg1->p10, pLocal1);
    }
}
