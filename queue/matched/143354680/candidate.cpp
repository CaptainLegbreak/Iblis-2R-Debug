// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143354680;
struct Object_1433A2AD0;
struct Object_1433A2AD0_1;
struct Object_143354680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_1433A2AD0* p10;                  // 0x10
    void* p18;                              // 0x18
};
struct Object_1433A2AD0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void* AllocatePage(void*, int);   // 0x00000001433540C0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_00000001433A2AD0(Object_1433A2AD0_1*, Object_1433A2AD0*);   // 0x00000001433A2AD0

// 0x0000000143354680
bool sub_0000000143354680(Object_143354680* pArg1, unsigned int nArg2)
{
    if (pArg1->p10 && pArg1->p10->n44 - pArg1->p10->n48 < nArg2)
    {
        sub_00000001433A2AD0((Object_1433A2AD0_1*)(&pArg1->n08), pArg1->p10);
        pArg1->p10 = nullptr;
    }
    if (!pArg1->p10)
    {
        pArg1->p10 = (Object_1433A2AD0*)pm_dx12::DescriptorHeapAllocator::AllocatePage(pArg1->p18, nArg2);
        if (!pArg1->p10)
            return false;
    }
    return pArg1->p10->n44 - pArg1->p10->n48 >= nArg2;
}
