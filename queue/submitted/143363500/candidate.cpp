// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143363500;
struct Object_143363500_1;
struct Object_143363500_2;
struct Object_143363500_3;
struct Object_143363500_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143363500_2
{
    char _unk0x00[0x10];
    Object_143363500_3* p10;                // 0x10
    char _unk0x18[0x68];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
};
struct Object_143363500_1
{
    char _unk0x00[0xAC];
    unsigned int nAC;                       // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xC7];
};
struct Object_143363500
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x41F];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_0000000143354090(void*, void*);   // 0x0000000143354090
void sub_00000001433C3470(void*, void*);   // 0x00000001433C3470

// 0x0000000143363500
void sub_0000000143363500(Object_143363500* pArg1, Object_143363500_1* pArg2)
{
    sub_00000001433C3470(pArg1, pArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < pArg2->nAC; ++nLocal1)
    {
        Object_143363500_2* pLocal2 = (Object_143363500_2*)(&pArg2[(unsigned long long)nLocal1].nB0);
        if (pLocal2->p10)
        {
            pLocal2->p10->Slot2();
            pLocal2->p10 = nullptr;
        }
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n4D8, (pm_dx12::CpuDescriptorHandle*)(&pLocal2->n80));
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pLocal2->nC0));
        pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pLocal2->n118));
        sub_0000000143354090(&pArg1->nA00, &pLocal2->n128);
    }
    pArg2->nAC = 0;
}
