// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_1432B4500;
struct Object_1432E9D70;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_14335CBB0;
struct Object_14335CBB0_1;
struct Object_14335CBB0_1;
struct Object_14335CBB0_3;
struct Object_14335CBB0_4;
struct Object_14335CBB0_5;
struct Object_14335CBB0_6;
struct Object_14335CBB0_7;
struct Object_14335CBB0_8;
struct Object_14335CBB0_9;
struct Object_14335CBB0_10;
struct Object_14335CBB0_11;
struct Object_14335CBB0_12;
struct Object_14335CBB0_13;
struct Object_14335CBB0
{
    long long _unk0x00[10];
};
struct Object_14335CBB0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned short _unk0x0A;
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    unsigned char n20;                      // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_14335CBB0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};
struct Object_14335CBB0_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    char _unk0x70[0x468];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x107];
    unsigned char n5E0;                     // 0x5E0
};
struct Object_14335CBB0_5
{
    void* _unk0x00[3];
};
struct Object_14335CBB0_6
{
    void* _unk0x00[2];
};
struct Object_14335CBB0_7
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
    void* p38;                              // 0x38
};
struct Object_14335CBB0_8
{
    void* _unk0x00[2];
};
struct Object_14335CBB0_9
{
    void* p00;                              // 0x00
};
struct Object_14335CBB0_10
{
    Object_14335CBB0_10() = default; Object_14335CBB0_10(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Flags;                              // 0x08
    int Texture1D;                          // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14335CBB0_11
{
    void* _unk0x00[2];
};
struct Object_14335CBB0_12
{
    Object_14335CBB0_12() = default; Object_14335CBB0_12(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Texture1D;                          // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14335CBB0_13
{
    void* p00;                              // 0x00
};
struct Interface_14335CBB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(void*, void*, void*);
    virtual void vf21(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432B1720(int);   // 0x00000001432B1720
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
namespace pmPackedTextureDesc {
void Unpack(Object_1432B4500*, Object_1432E9D70*);   // 0x00000001432E9D70
}
bool sub_0000000143324030(unsigned char);   // 0x0000000143324030
bool sub_0000000143324040(unsigned char, unsigned char);   // 0x0000000143324040
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
int sub_00000001433648C0(int, int, int);   // 0x00000001433648C0
void sub_0000000143365B10(void*, void*);   // 0x0000000143365B10
void sub_0000000143365C30(void*, void*);   // 0x0000000143365C30
void* sub_000000014336E4C0(void*);   // 0x000000014336E4C0
void sub_00000001433769C0(void*, void*);   // 0x00000001433769C0
void* sub_0000000143377E70(void*, void*, void*);   // 0x0000000143377E70
void sub_000000014337E960(void*);   // 0x000000014337E960
void sub_00000001433867A0(void*, int);   // 0x00000001433867A0
void sub_0000000143391760(void*);   // 0x0000000143391760
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A4510[];   // 0x00000001481A4510

namespace pm_dx12 { namespace Device { void* CreateRenderTargetView(Object_14335CBB0_4* pArg1, void* pArg2, void* desc_, Object_14335CBB0_13* outRenderTargetView); } }

// 0x000000014335CBB0
void* pm_dx12::Device::CreateRenderTargetView(Object_14335CBB0_4* pArg1, void* pArg2, void* desc_, Object_14335CBB0_13* outRenderTargetView)
{
    Object_14335CBB0 texDesc;
    sub_000000014101D820((Object_14101D820*)(&texDesc));
    Object_14335CBB0_1 desc;
    desc = *(Object_14335CBB0_1*)desc_;
    Object_14335CBB0_3* pLocal3 = (Object_14335CBB0_3*)desc.p00;
    if (pLocal3)
    {
        pmPackedTextureDesc::Unpack((Object_1432B4500*)(&pLocal3->n18), (Object_1432E9D70*)(&texDesc));
    }
    sub_0000000143365B10(&desc, pLocal3 ? &pLocal3->n18 : 0);
    Object_14335CBB0_7* pLocal4 = (Object_14335CBB0_7*)sub_000000014336E4C0(pArg1->p10);
    Object_14335CBB0_5 guard;
    Object_14335CBB0_6 tLocal6;
    sub_00000001433769C0(&guard, sub_0000000143377E70(&tLocal6, pArg1, &pLocal4));
    void* resource = pLocal3 ? pLocal3->p10 : 0;
    sub_0000000143365C30(&texDesc, &desc);
    pLocal4->p20 = resource;
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&pLocal4->n28), (Object_1432B3BE0_1*)(&texDesc));
    pLocal4->n34 = sub_00000001433648C0(desc.n0C, desc.n14, desc.n10);
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(desc.n09), 32)))
    {
        Object_14335CBB0_8 dsvGpuHandle;
        if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n5E0), 1, (Object_143353F60_1*)(&pLocal4->p10), (Object_143353F60_2*)(&dsvGpuHandle), sub_0000000142D8FC10(&desc.n20)))
        {
            void* pLocal10;
            void* pLocal9 = &pLocal10;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRenderTargetView", ((Object_14335CBB0_9*)sub_000000014101D360((Object_14101D360*)pLocal9, 2))->p00, (void*)"AllocDescriptors Failed");
            sub_000000014337E960(&guard);
            return pArg2;
        }
        Object_14335CBB0_10 dsvDesc;
        dsvDesc.Format = g_00000001481A4510[(unsigned int)desc.n09];
        dsvDesc.Flags = 0;
        switch ((int)desc.n08)
        {
        case 0:
            dsvDesc.ViewDimension = 1;
            dsvDesc.Texture1D = desc.n0C;
            break;
        case 1:
            dsvDesc.ViewDimension = 2;
            dsvDesc.Texture1D = desc.n0C;
            dsvDesc.n10 = desc.n14;
            dsvDesc.n14 = desc.n18;
            break;
        case 2:
            dsvDesc.ViewDimension = 3;
            dsvDesc.Texture1D = desc.n0C;
            break;
        case 3:
        case 6:
        case 7:
            dsvDesc.ViewDimension = 4;
            dsvDesc.Texture1D = desc.n0C;
            dsvDesc.n10 = desc.n14;
            dsvDesc.n14 = desc.n18;
            break;
        case 4:
            dsvDesc.ViewDimension = 5;
            break;
        case 5:
            dsvDesc.ViewDimension = 6;
            dsvDesc.Texture1D = desc.n14;
            dsvDesc.n10 = desc.n18;
            break;
        default:
        {
                void* pLocal13;
            void* pLocal12 = &pLocal13;
            int nLocal14 = desc.n08;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRenderTargetView", ((Object_14335CBB0_9*)sub_000000014101D360((Object_14101D360*)pLocal12, 1))->p00, (void*)"Invalid texture type: %u", nLocal14);
            sub_000000014337E960(&guard);
            return pArg2;
        }
        }
        sub_00000001433867A0(&dsvDesc.Flags, sub_0000000143324030((unsigned char)sub_0000000143324040(desc.n1C, 1)) != 0);
        sub_00000001433867A0(&dsvDesc.Flags, sub_0000000143324030((unsigned char)sub_0000000143324040(desc.n1C, 2)) ? 2 : 0);
        void* pLocal15 = pLocal4->p10;
        ((Interface_14335CBB0*)pArg1->p68)->vf21(resource, &dsvDesc, pLocal15);
    }
    else
    {
        Object_14335CBB0_11 rtvGpuHandle;
        if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n4D8), 1, (Object_143353F60_1*)(&pLocal4->p10), (Object_143353F60_2*)(&rtvGpuHandle), sub_0000000142D8FC10(&desc.n20)))
        {
            void* pLocal18;
            void* pLocal17 = &pLocal18;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRenderTargetView", ((Object_14335CBB0_9*)sub_000000014101D360((Object_14101D360*)pLocal17, 2))->p00, (void*)"AllocDescriptors Failed");
            sub_000000014337E960(&guard);
            return pArg2;
        }
        Object_14335CBB0_12 rtvDesc;
        rtvDesc.Format = g_00000001481A4510[(unsigned int)desc.n09];
        switch ((int)desc.n08)
        {
        case 0:
            rtvDesc.ViewDimension = 2;
            rtvDesc.Texture1D = desc.n0C;
            break;
        case 1:
            rtvDesc.ViewDimension = 3;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = desc.n18;
            break;
        case 2:
            rtvDesc.ViewDimension = 4;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = 0;
            break;
        case 3:
        case 6:
        case 7:
            rtvDesc.ViewDimension = 5;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = desc.n18;
            rtvDesc.n14 = 0;
            break;
        case 4:
            rtvDesc.ViewDimension = 6;
            break;
        case 5:
            rtvDesc.ViewDimension = 7;
            rtvDesc.Texture1D = desc.n14;
            rtvDesc.n0C = desc.n18;
            break;
        case 8:
            rtvDesc.ViewDimension = 8;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = -1;
            break;
        default:
        {
                void* pLocal21;
            void* pLocal20 = &pLocal21;
            int nLocal22 = desc.n08;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRenderTargetView", ((Object_14335CBB0_9*)sub_000000014101D360((Object_14101D360*)pLocal20, 1))->p00, (void*)"Invalid texture type: %u", nLocal22);
            sub_000000014337E960(&guard);
            return pArg2;
        }
        }
        void* pLocal23 = pLocal4->p10;
        ((Interface_14335CBB0*)pArg1->p68)->vf20(resource, &rtvDesc, pLocal23);
    }
    if (pLocal3)
    {
        pLocal4->p38 = pLocal3->p68;
    }
    outRenderTargetView->p00 = pLocal4;
    sub_0000000143391760(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337E960(&guard);
    return pArg2;
}
