// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143354A80;
struct Object_143354A80_1;
struct Object_143354A80_1
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
};
struct Object_143354A80
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    Object_143354A80_1* p20;                // 0x20
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
};

namespace pm_dx12 { namespace BundleDescriptorStorage {
bool Reserve(void*, int);   // 0x00000001433549E0
// iblis: differs the types here are placeholders, and the code is the same
} }

namespace pm_dx12 { namespace BundleDescriptorStorage { unsigned char Append(Object_143354A80* pArg1, int count, long long* cpuHandle, long long* gpuHandle); } }

// 0x0000000143354A80
unsigned char pm_dx12::BundleDescriptorStorage::Append(Object_143354A80* pArg1, int count, long long* cpuHandle, long long* gpuHandle)
{
    if (!pm_dx12::BundleDescriptorStorage::Reserve(pArg1, count))
        return 0;
    long long nLocal1 = (unsigned long long)(unsigned int)(pArg1->n2C * pArg1->p20->n100) + pArg1->n00;
    *cpuHandle = nLocal1;
    long long nLocal2 = (unsigned long long)(unsigned int)(pArg1->n2C * pArg1->p20->n100) + pArg1->n10;
    *gpuHandle = nLocal2;
    pArg1->n2C += count;
    return 1;
}
