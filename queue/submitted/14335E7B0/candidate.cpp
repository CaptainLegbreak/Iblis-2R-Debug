// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143323350;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_14335E7B0;
struct Object_14335E7B0;
struct Object_14335E7B0_2;
struct Object_14335E7B0_3;
struct Object_14335E7B0_4;
struct Object_14335E7B0_5;
struct Object_14335E7B0_6;
struct Object_14335E7B0_7;
struct Object_14335E7B0_8;
struct Object_14335E7B0_9;
struct Object_14335E7B0_10;
struct Object_14335E7B0_11;
struct Object_14335E7B0_12;
struct Object_14335E7B0_13;
struct Object_14335E7B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned short _unk0x0A;
    int n0C;                                // 0x0C
    int _unk0x10;
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char _unk0x1C;
    unsigned char n1D;                      // 0x1D
    unsigned short _unk0x1E;
    unsigned char n20;                      // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_14335E7B0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};
struct Object_14335E7B0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    Object_14335E7B0_12* p68;               // 0x68
    char _unk0x70[0x888];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
};
struct Object_14335E7B0_4
{
    void* _unk0x00[3];
};
struct Object_14335E7B0_5
{
    void* _unk0x00[2];
};
struct Object_14335E7B0_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
};
struct Object_14335E7B0_7
{
    void* _unk0x00[2];
};
struct Object_14335E7B0_8
{
    void* p00;                              // 0x00
};
struct Object_14335E7B0_9
{
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Texture1D;                          // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* _unk0x18[2];
};
struct Object_14335E7B0_10
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14335E7B0_11
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};
struct Object_14335E7B0_12
{
    Object_14335E7B0_11* p00;               // 0x00
};
struct Object_14335E7B0_13
{
    void* p00;                              // 0x00
};
struct Interface_14335E7B0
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
    virtual void vf19(void*, int, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
int sub_0000000143364990(unsigned char, unsigned char);   // 0x0000000143364990
void sub_0000000143365B10(void*, void*);   // 0x0000000143365B10
void* sub_000000014336E350(void*);   // 0x000000014336E350
void sub_0000000143377040(void*, void*);   // 0x0000000143377040
void* sub_0000000143378AE0(void*, void*, void*);   // 0x0000000143378AE0
void sub_000000014337F020(void*);   // 0x000000014337F020
void sub_0000000143391A40(void*);   // 0x0000000143391A40

namespace pm_dx12 { namespace Device { void* CreateRWTextureView(Object_14335E7B0_3* pArg1, void* pArg2, void* desc_, Object_14335E7B0_13* outRWTextureView); } }

// 0x000000014335E7B0
void* pm_dx12::Device::CreateRWTextureView(Object_14335E7B0_3* pArg1, void* pArg2, void* desc_, Object_14335E7B0_13* outRWTextureView)
{
    Object_14335E7B0 desc;
    desc = *(Object_14335E7B0*)desc_;
    Object_14335E7B0_2* pLocal2 = (Object_14335E7B0_2*)desc.p00;
    sub_0000000143365B10(&desc, pLocal2 ? &pLocal2->n18 : 0);
    Object_14335E7B0_6* pLocal3 = (Object_14335E7B0_6*)sub_000000014336E350(pArg1->p10);
    Object_14335E7B0_5 tLocal5;
    Object_14335E7B0_4 guard;
    sub_0000000143377040(&guard, sub_0000000143378AE0(&tLocal5, pArg1, &pLocal3));
    pLocal3->n38 = desc.n09;
    void* resource = pLocal2 ? pLocal2->p10 : 0;
    pLocal3->p10 = resource;
    Object_14335E7B0_7 uavGpuHandle;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&pLocal3->p18), (Object_143353F60_2*)(&uavGpuHandle), sub_0000000142D8FC10(&desc.n20)))
    {
        void* pLocal9;
        void* pLocal8 = &pLocal9;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRWTextureView", ((Object_14335E7B0_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337F020(&guard);
        return pArg2;
    }
    Object_14335E7B0_9 uavDesc = {};
    uavDesc.Format = sub_0000000143364990(desc.n09, desc.n1D);
    switch ((int)desc.n08)
    {
    case 0:
        uavDesc.ViewDimension = 2;
        uavDesc.Texture1D = desc.n0C;
        break;
    case 1:
        uavDesc.ViewDimension = 3;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = desc.n18;
        break;
    case 2:
        uavDesc.ViewDimension = 4;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n1D;
        break;
    case 3:
    case 6:
    case 7:
        uavDesc.ViewDimension = 5;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = desc.n18;
        uavDesc.n14 = desc.n1D;
        break;
    case 8:
        uavDesc.ViewDimension = 8;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = -1;
        break;
    default:
    {
            void* pLocal12;
        void* pLocal11 = &pLocal12;
        int nLocal13 = desc.n08;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRWTextureView", ((Object_14335E7B0_8*)sub_000000014101D360((Object_14101D360*)pLocal11, 1))->p00, (void*)"Invalid texture type: %u", nLocal13);
        sub_000000014337F020(&guard);
        return pArg2;
    }
    }
    void* pLocal14 = pLocal3->p18;
    ((Interface_14335E7B0*)pArg1->p68)->vf19(resource, 0, &uavDesc, pLocal14);
    Object_14335E7B0_10 tLocal15;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->nA00), 1, (Object_143353F60_1*)(&tLocal15.p08), (Object_143353F60_2*)(&pLocal3->n28), sub_0000000142D8FC10(&desc.n20)))
    {
        void* pLocal16 = &tLocal15;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRWTextureView", ((Object_14335E7B0_8*)sub_000000014101D360((Object_14101D360*)pLocal16, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337F020(&guard);
        return pArg2;
    }
    void* pLocal17 = pLocal3->p18;
    void* pLocal18 = tLocal15.p08;
    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, pLocal18, pLocal17, 0);
    sub_0000000143323350((Object_143323350*)(&pLocal3->n40), (void**)(&desc.n20));
    if (pLocal2)
    {
        pLocal3->p68 = pLocal2->p68;
    }
    outRWTextureView->p00 = pLocal3;
    sub_0000000143391A40(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F020(&guard);
    return pArg2;
}
