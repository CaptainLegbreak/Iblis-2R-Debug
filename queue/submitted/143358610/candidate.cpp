// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_143358610;
struct Object_143358610_1;
struct Object_143358610_2;
struct Object_143358610_3;
struct Object_143358610_4;
struct Object_143358610_5;
struct Object_143358610_6;
struct Object_143358610_7;
struct Object_143358610_8;
struct Object_143358610_9;
struct Object_143358610
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    char _unk0x70[0x888];
    unsigned char n8F8;                     // 0x8F8
};
struct Object_143358610_1
{
    void* _unk0x00[3];
};
struct Object_143358610_2
{
    void* _unk0x00[2];
};
struct Object_143358610_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* gpuAddress;                       // 0x20
    char _unk0x28[0x28];
    void* managedObject;                    // 0x50
};
struct Object_143358610_4
{
    void* _unk0x00[2];
};
struct Object_143358610_5
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_143358610_6
{
    void* p00;                              // 0x00
};
struct Object_143358610_7
{
    char _unk0x00[0x18];
    void* gpuAddress;                       // 0x18
    char _unk0x20[0x48];
    void* managedObject;                    // 0x68
};
struct Object_143358610_8
{
    void* BufferLocation;                   // 0x00
    int SizeInBytes;                        // 0x08
    char _unk0x0C[0x4];
};
struct Object_143358610_9
{
    void* p00;                              // 0x00
};
struct Interface_143358610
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
    virtual void vf17(void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
void* sub_000000014336DF50(void*);   // 0x000000014336DF50
void sub_0000000143376C80(void*, void*);   // 0x0000000143376C80
void* sub_0000000143378360(void*, void*, void*);   // 0x0000000143378360
void sub_000000014337EC20(void*);   // 0x000000014337EC20
void sub_00000001433918A0(void*);   // 0x00000001433918A0

namespace pm_dx12 { namespace Device { void* CreateConstantBufferView(Object_143358610* pArg1, void* pArg2, Object_143358610_5* desc, Object_143358610_9* outCBufferView); } }

// 0x0000000143358610
void* pm_dx12::Device::CreateConstantBufferView(Object_143358610* pArg1, void* pArg2, Object_143358610_5* desc, Object_143358610_9* outCBufferView)
{
    Object_143358610_3* constantBufferView = (Object_143358610_3*)sub_000000014336DF50(pArg1->p10);
    Object_143358610_1 guard;
    Object_143358610_2 tLocal3;
    sub_0000000143376C80(&guard, sub_0000000143378360(&tLocal3, pArg1, &constantBufferView));
    Object_143358610_4 srvGpuHandle;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&constantBufferView->p10), (Object_143353F60_2*)(&srvGpuHandle), sub_0000000142D8FC10(&desc->n10)))
    {
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateConstantBufferView", ((Object_143358610_6*)sub_000000014101D360((Object_14101D360*)pLocal5, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337EC20(&guard);
        return pArg2;
    }
    Object_143358610_7* buffer = (Object_143358610_7*)desc->p00;
    Object_143358610_8 d3dCbvDesc = {};
    if (buffer)
    {
        constantBufferView->gpuAddress = (char*)buffer->gpuAddress + desc->n08;
        d3dCbvDesc.SizeInBytes = desc->n0C;
        d3dCbvDesc.BufferLocation = (char*)buffer->gpuAddress + desc->n08;
        constantBufferView->managedObject = buffer->managedObject;
    }
    void* pLocal9 = constantBufferView->p10;
    ((Interface_143358610*)pArg1->p68)->vf17(&d3dCbvDesc, pLocal9);
    outCBufferView->p00 = constantBufferView;
    sub_00000001433918A0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EC20(&guard);
    return pArg2;
}
