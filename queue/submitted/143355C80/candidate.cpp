// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_143355C80;
struct Object_143355C80_1;
struct Object_143355C80_10;
struct Object_143355C80_11;
struct Object_143355C80_2;
struct Object_143355C80_3;
struct Object_143355C80_4;
struct Object_143355C80_5;
struct Object_143355C80_6;
struct Object_143355C80_7;
struct Object_143355C80_8;
struct Object_143355C80_9;
struct Object_1433B7DA0;
struct Object_143355C80_11
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143355C80_9
{
    char _unk0x00[0xB8];
};
struct Object_143355C80_8
{
    char _unk0x00[0xB8];
};
struct Object_143355C80_7
{
    char _unk0x00[0xC0];
};
struct Object_143355C80_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143355C80
{
    char _unk0x00[0x10];
    Object_143355C80_10* p10;               // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x25F];
    Object_143355C80_7* p2A0;               // 0x2A0
    Object_143355C80_8* p2A8;               // 0x2A8
    Object_143355C80_9* p2B0;               // 0x2B0
    unsigned int n2B8;                      // 0x2B8
    unsigned int n2BC;                      // 0x2BC
    unsigned int n2C0;                      // 0x2C0
    char _unk0x2C4[0x4];
    Object_143355C80_11* p2C8;              // 0x2C8
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1DF];
    Object_143355C80_2* ap4B0[1];           // 0x4B0
    char _unk0x4B8[0x18];
    unsigned char n4D0;                     // 0x4D0
    char _unk0x4D1[0x7];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x107];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0x107];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x107];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x107];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x107];
    Object_143355C80_3* pB08;               // 0xB08
    Object_143355C80_4* pB10;               // 0xB10
    Object_143355C80_6* pB18;               // 0xB18
    Object_143355C80_5* pB20;               // 0xB20
    unsigned char nB28;                     // 0xB28
    char _unk0xB29[0xF];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xF];
    unsigned char nB48;                     // 0xB48
    char _unk0xB49[0xF];
    unsigned char nB58;                     // 0xB58
    char _unk0xB59[0xF];
    unsigned char nB68;                     // 0xB68
    char _unk0xB69[0xF];
    unsigned char nB78;                     // 0xB78
    char _unk0xB79[0xF];
    Object_143355C80_1* pB88;               // 0xB88
    char _unk0xB90[0x8];
    unsigned char nB98;                     // 0xB98
};

void sub_0000000143353F00(void*);   // 0x0000000143353F00
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }
void sub_0000000143354B70(void*);   // 0x0000000143354B70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143361B50(void*);   // 0x0000000143361B50
int sub_00000001433765C0(void*);   // 0x00000001433765C0
void* sub_0000000143386EA0(void*, int);   // 0x0000000143386EA0
void* sub_0000000143386F90(void*, int);   // 0x0000000143386F90
void* sub_0000000143387120(void*, int);   // 0x0000000143387120
void sub_0000000143391390(void*);   // 0x0000000143391390
void sub_00000001433B7DA0(Object_1433B7DA0*);   // 0x00000001433B7DA0
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143355C80
void sub_0000000143355C80(Object_143355C80* pArg1)
{
    sub_0000000143361B50(pArg1);
    sub_00000001433B7DA0((Object_1433B7DA0*)(&pArg1->nB98));
    if (pArg1->pB88)
    {
        pArg1->pB88->Slot2();
        pArg1->pB88 = nullptr;
    }
    for (unsigned int nLocal1 = 0; nLocal1 < sub_00000001433765C0(pArg1->ap4B0); ++nLocal1)
    {
        if (pArg1->ap4B0[(unsigned long long)nLocal1])
        {
            pArg1->ap4B0[(unsigned long long)nLocal1]->Slot2();
            pArg1->ap4B0[(unsigned long long)nLocal1] = nullptr;
        }
    }
    if (pArg1->pB08)
    {
        pArg1->pB08->Slot2();
        pArg1->pB08 = nullptr;
    }
    if (pArg1->pB10)
    {
        pArg1->pB10->Slot2();
        pArg1->pB10 = nullptr;
    }
    if (pArg1->pB20)
    {
        pArg1->pB20->Slot2();
        pArg1->pB20 = nullptr;
    }
    if (pArg1->pB18)
    {
        pArg1->pB18->Slot2();
        pArg1->pB18 = nullptr;
    }
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB28));
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB38));
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n8F8, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB48));
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n6E8, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB78));
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n4D8, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB58));
    pm_dx12::DescriptorHeapAllocator::Free(&pArg1->n5E0, (pm_dx12::CpuDescriptorHandle*)(&pArg1->nB68));
    sub_0000000143354B70(&pArg1->n4D0);
    sub_0000000143353F00(&pArg1->n4D8);
    sub_0000000143353F00(&pArg1->n5E0);
    sub_0000000143353F00(&pArg1->n6E8);
    sub_0000000143353F00(&pArg1->n8F8);
    sub_0000000143353F00(&pArg1->n7F0);
    sub_0000000143353F00(&pArg1->nA00);
    sub_0000000143391390(&pArg1->n2D0);
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n2B8; ++nLocal2)
    {
        sub_0000000143386EA0(&pArg1->p2A0[(unsigned long long)nLocal2], 0);
    }
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n2BC; ++nLocal3)
    {
        sub_0000000143386F90(&pArg1->p2A8[(unsigned long long)nLocal3], 0);
    }
    for (unsigned int nLocal4 = 0; nLocal4 < pArg1->n2C0; ++nLocal4)
    {
        sub_0000000143387120(&pArg1->p2B0[(unsigned long long)nLocal4], 0);
    }
    pArg1->p10->Slot4(pArg1->p2A0);
    if (pArg1->p2C8)
    {
        pArg1->p2C8->Slot2();
        pArg1->p2C8 = nullptr;
    }
    sub_000000014378F680(&pArg1->n40);
}
