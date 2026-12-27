// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143360A70;
struct Object_143360A70_1;
struct Object_143360A70_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4C0];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x107];
    unsigned char n5E0;                     // 0x5E0
};
struct Object_143360A70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_000000014336D140(void*, void*);   // 0x000000014336D140
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143360A70
void sub_0000000143360A70(Object_143360A70_1* pArg1, Object_143360A70* renderTargetView_)
{
    Object_143360A70* pLocal1 = renderTargetView_;
    if (pLocal1)
    {
        unsigned char format;
        void* heap = sub_00000001432B1720(pmGetFormatTypeFlags((format = sub_00000001432B3A10((Object_1432B3A10*)(&pLocal1->n28)), sub_00000001433C7FD0(format)), 32)) ? &pArg1->n5E0 : &pArg1->n4D8;
        pm_dx12::DescriptorHeapAllocator::Free(heap, (pm_dx12::CpuDescriptorHandle*)(&pLocal1->n10));
        sub_000000014336D140(pArg1->p10, pLocal1);
    }
}
