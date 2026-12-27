// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

namespace pm_dx12 { struct DescriptorHeapAllocator; }
struct pmConstantBufferViewDesc;
struct D3D12_CONSTANT_BUFFER_VIEW_DESC;
namespace pm_dx12 { struct Device; }
struct Object_1433623A0_4;
namespace pm_dx12 { struct DescriptorTable; }
namespace pm_dx12 { struct Buffer; }
struct Object_1433623A0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void*, void*);
};
namespace pm_dx12 {
struct Device
{
    char _unk0x00[0x68];
    Object_1433623A0_4* p68;                // 0x68
};
}
struct D3D12_CONSTANT_BUFFER_VIEW_DESC
{
    long long BufferLocation;               // 0x00
    int SizeInBytes;                        // 0x08
    char _unk0x0C[0x4];
};
struct pmConstantBufferViewDesc
{
    pm_dx12::Buffer* buffer;                // 0x00
    unsigned int offset;                    // 0x08
    int size;                               // 0x0C
    char _unk0x10[0x8];
};
namespace pm_dx12 {
struct DescriptorHeapAllocator
{
    char _unk0x00[0x100];
    unsigned int m_heapType;                // 0x100
};
}
namespace pm_dx12 {
struct DescriptorTable
{
    char _unk0x00[0x10];
    pm_dx12::DescriptorHeapAllocator* heap; // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    unsigned int entryCount;                // 0x38
    char _unk0x3C[0x4];
    int* rangeOffsets;                      // 0x40
    unsigned int rangeCount;                // 0x48
};
}
namespace pm_dx12 {
struct Buffer
{
    char _unk0x00[0x18];
    long long gpuAddress;                   // 0x18
};
}

void sub_000000014336DB90(pm_dx12::DescriptorTable*, int, pm_dx12::Buffer*);   // 0x000000014336DB90

// 0x00000001433623A0
void sub_00000001433623A0(pm_dx12::Device* pArg1, pm_dx12::DescriptorTable* table_, unsigned int rangeIndex, int descIndex, int count, pmConstantBufferViewDesc* cBufferViews)
{
    pm_dx12::DescriptorTable* table = table_;
#line 4335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(rangeIndex < table->rangeCount);
    int entryIndex = table->rangeOffsets[(unsigned long long)rangeIndex] + descIndex;
#line 4337 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(entryIndex + count <= table->entryCount);
    unsigned int descriptorSize = table->heap->m_heapType;
    long long destDescriptor = (unsigned long long)(entryIndex * descriptorSize) + table->n18;
    for (unsigned int i = 0; i < count; ++i)
    {
        pmConstantBufferViewDesc* cBufferView = &cBufferViews[(unsigned long long)i];
        pm_dx12::Buffer* buffer = cBufferView->buffer;
        D3D12_CONSTANT_BUFFER_VIEW_DESC d3dCbvDesc = {};
        d3dCbvDesc.SizeInBytes = cBufferView->size;
        d3dCbvDesc.BufferLocation = (unsigned long long)cBufferView->offset + buffer->gpuAddress;
        pArg1->p68->Slot17(&d3dCbvDesc, (void*)destDescriptor);
        destDescriptor = destDescriptor + (unsigned long long)descriptorSize;
        sub_000000014336DB90(table, entryIndex + i, buffer);
    }
}
