// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143354680;
struct Object_143354760;
struct Object_143354760_1;
struct Object_143354760_2;
struct D3D12_CPU_DESCRIPTOR_HANDLE;
struct D3D12_GPU_DESCRIPTOR_HANDLE;
struct Object_143354760
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    int n48;                                // 0x48
};
struct Object_143354760_1
{
    char _unk0x00[0x10];
    Object_143354760* p10;                  // 0x10
    Object_143354760_2* p18;                // 0x18
};
struct Object_143354760_2
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
};
struct D3D12_CPU_DESCRIPTOR_HANDLE
{
    void* ptr;                              // 0x00
};
struct D3D12_GPU_DESCRIPTOR_HANDLE
{
    void* ptr;                              // 0x00
};

bool sub_0000000143354680(Object_143354680*, unsigned int);   // 0x0000000143354680

namespace pm_dx12 { namespace DescriptorMemoryStream { bool Append(Object_143354760_1* pArg1, unsigned int count, D3D12_CPU_DESCRIPTOR_HANDLE* cpuHandle, D3D12_GPU_DESCRIPTOR_HANDLE* gpuHandle); } }

// 0x0000000143354760
bool pm_dx12::DescriptorMemoryStream::Append(Object_143354760_1* pArg1, unsigned int count, D3D12_CPU_DESCRIPTOR_HANDLE* cpuHandle, D3D12_GPU_DESCRIPTOR_HANDLE* gpuHandle)
{
    if (!sub_0000000143354680((Object_143354680*)pArg1, count))
    {
        return false;
    }
    void* pLocal1 = (char*)pArg1->p10->p10 + ((unsigned int)(pArg1->p10->n48 * pArg1->p18->n100));
    cpuHandle->ptr = pLocal1;
    void* pLocal2 = (char*)pArg1->p10->p20 + ((unsigned int)(pArg1->p10->n48 * pArg1->p18->n100));
    gpuHandle->ptr = pLocal2;
    pArg1->p10->n48 += count;
    return true;
}
