// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_1433544B0;
namespace pm_dx12 { struct DescriptorMemoryStreamPage; }
struct Object_1433544B0_2;
struct Object_1433544B0_3;
struct Object_1433544B0_3
{
    void* _unk0x00[2];
};
struct Object_1433544B0_2
{
    void* _unk0x00[2];
};
namespace pm_dx12 {
struct DescriptorMemoryStreamPage
{
    char _unk0x00[0x10];
    Object_1433544B0_2 cpuHandle;           // 0x10
    Object_1433544B0_3 gpuHandle;           // 0x20
    char _unk0x30[0x14];
    int pageSize;                           // 0x44
};
}
struct Object_1433544B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void* sub_0000000143377570(void*);   // 0x0000000143377570
void* sub_000000014337BED0(void*, void*);   // 0x000000014337BED0
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(void*);   // 0x00000001433A1BC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433A2A40(void*, void*);   // 0x00000001433A2A40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433544B0
void sub_00000001433544B0(Object_1433544B0* pArg1)
{
    void* pages;
    sub_000000014337BED0(&pages, sub_0000000143377570(&pArg1->nE8));
    while (!sub_0000000143396A60(&pages))
    {
        pm_dx12::DescriptorMemoryStreamPage* page = (pm_dx12::DescriptorMemoryStreamPage*)sub_00000001433A1BC0(&pages);
        pm_dx12::DescriptorHeapAllocator::Free(pArg1, (pm_dx12::CpuDescriptorHandle*)(&page->cpuHandle));
        Object_1433544B0_2 tLocal3 = {};
        page->cpuHandle = tLocal3;
        Object_1433544B0_3 tLocal4 = {};
        page->gpuHandle = tLocal4;
        page->pageSize = 0;
        sub_00000001433A2A40(&pArg1->nE8, page);
    }
}
