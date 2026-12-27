// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143360460;
struct Object_143360460_1;
struct Object_143360460_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8E0];
    unsigned char n8F8;                     // 0x8F8
};
struct Object_143360460
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, void*);   // 0x0000000143354060
// iblis: differs this caller does not show the class behind the pointer
} }
void sub_000000014336CC20(void*, void*);   // 0x000000014336CC20

// 0x0000000143360460
void sub_0000000143360460(Object_143360460_1* pArg1, Object_143360460* pArg2)
{
    Object_143360460* pLocal1 = pArg2;
    if (pLocal1)
    {
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, &pLocal1->n10);
        sub_000000014336CC20(pArg1->p10, pLocal1);
    }
}
