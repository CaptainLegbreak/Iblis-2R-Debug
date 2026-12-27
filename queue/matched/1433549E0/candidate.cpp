// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_1433549E0;
struct Object_1433549E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_143353F60* p20;                  // 0x20
    unsigned int n28;                       // 0x28
    int n2C;                                // 0x2C
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }

namespace pm_dx12 { namespace BundleDescriptorStorage { bool Reserve(Object_1433549E0* pArg1, int count); } }

// 0x00000001433549E0
bool pm_dx12::BundleDescriptorStorage::Reserve(Object_1433549E0* pArg1, int count)
{
    if (!pArg1->p08 && !pm_dx12::DescriptorHeapAllocator::Allocate(pArg1->p20, pArg1->n28, (Object_143353F60_1*)(&pArg1->n00), (Object_143353F60_2*)(&pArg1->n10), (void*)"BundleDescriptorStorage"))
        return false;
    return pArg1->n2C + count <= pArg1->n28;
}
