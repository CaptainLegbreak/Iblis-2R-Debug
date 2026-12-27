// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_143353F60_2
{
    long long n00;                          // 0x00
    long long* p08;                         // 0x08
};
struct Object_143353F60_1
{
    long long n00;                          // 0x00
    long long* p08;                         // 0x08
};
struct Object_143353F60
{
    char _unk0x00[0xC0];
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x30];
    unsigned int n100;                      // 0x100
};

namespace LibAlloc {
void* AllocateHandle(void*, void*, void*, void*);   // 0x00000001432C5120
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001433544B0(void*);   // 0x00000001433544B0
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx12 { namespace DescriptorHeapAllocator { unsigned char Allocate(Object_143353F60* pArg1, int nArg2, Object_143353F60_1* cpuHandle, Object_143353F60_2* gpuHandle, void* pArg5); } }

// 0x0000000143353F60
unsigned char pm_dx12::DescriptorHeapAllocator::Allocate(Object_143353F60* pArg1, int nArg2, Object_143353F60_1* cpuHandle, Object_143353F60_2* gpuHandle, void* pArg5)
{
    long long* allocatorHandle = (long long*)LibAlloc::AllocateHandle(pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (void*)1, pArg5);
    if (!allocatorHandle)
    {
        sub_00000001433544B0(pArg1);
        allocatorHandle = (long long*)LibAlloc::AllocateHandle(pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (void*)1, pArg5);
        if (!allocatorHandle)
            return 0;
    }
    cpuHandle->n00 = *allocatorHandle * (unsigned long long)pArg1->n100 + pArg1->nC0;
    cpuHandle->p08 = allocatorHandle;
    gpuHandle->n00 = *allocatorHandle * (unsigned long long)pArg1->n100 + pArg1->nC8;
    gpuHandle->p08 = allocatorHandle;
    return 1;
}
