// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143323350;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_14335E2A0;
struct Object_14335E2A0_1;
struct Object_14335E2A0_2;
struct Object_14335E2A0_3;
struct Object_14335E2A0_4;
struct Object_14335E2A0_5;
struct Object_14335E2A0_6;
struct Object_14335E2A0_7;
struct Object_14335E2A0_8;
struct Object_14335E2A0_9;
struct Object_14335E2A0_10;
struct Object_14335E2A0_11;
struct Object_14335E2A0_12;
struct Object_14335E2A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
};
struct Object_14335E2A0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    Object_14335E2A0_11* p68;           // 0x68
    char _unk0x70[0x888];
    unsigned char n8F8;                 // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                 // 0xA00
};
struct Object_14335E2A0_2
{
    void* _unk0x00[3];
};
struct Object_14335E2A0_3
{
    void* _unk0x00[2];
};
struct Object_14335E2A0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x47];
    void* p68;                          // 0x68
};
struct Object_14335E2A0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    void* p68;                          // 0x68
};
struct Object_14335E2A0_6
{
    void* _unk0x00[2];
};
struct Object_14335E2A0_7
{
    void* p00;                          // 0x00
};
struct Object_14335E2A0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_14335E2A0_9
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_14335E2A0_10
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};
struct Object_14335E2A0_11
{
    Object_14335E2A0_10* p00;           // 0x00
};
struct Object_14335E2A0_12
{
    void* p00;                          // 0x00
};
struct Interface_14335E2A0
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
namespace pmPackedBufferDesc {
int Stride(unsigned int*);   // 0x00000001432E9BB0
}
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
void* sub_000000014336E2D0(void*);   // 0x000000014336E2D0
void sub_0000000143376BC0(void*, void*);   // 0x0000000143376BC0
void* sub_00000001433782A0(void*, void*, void*);   // 0x00000001433782A0
void sub_000000014337EB60(void*);   // 0x000000014337EB60
void sub_0000000143391840(void*);   // 0x0000000143391840

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x000000014335E2A0
void* sub_000000014335E2A0(Object_14335E2A0_1* pArg1, void* pArg2, Object_14335E2A0* desc, Object_14335E2A0_12* outRWBufferView)
{
    Object_14335E2A0_4* buffer = (Object_14335E2A0_4*)desc->p00;
    Object_14335E2A0_5* rwBufferView = (Object_14335E2A0_5*)sub_000000014336E2D0(pArg1->p10);
    Object_14335E2A0_3 tLocal4;
    Object_14335E2A0_2 guard;
    sub_0000000143376BC0(&guard, sub_00000001433782A0(&tLocal4, pArg1, &rwBufferView));
    void* resource = buffer ? buffer->p10 : 0;
    int stride = buffer ? pmPackedBufferDesc::Stride((unsigned int*)(&buffer->n20)) : 0;
    rwBufferView->p10 = resource;
    Object_14335E2A0_6 uavGpuHandle;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&rwBufferView->p18), (Object_143353F60_2*)(&uavGpuHandle), sub_0000000142D8FC10(&desc->n18)))
    {
        void* pLocal9;
        void* pLocal8 = &pLocal9;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRWBufferView", ((Object_14335E2A0_7*)sub_000000014101D360((Object_14101D360*)pLocal8, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337EB60(&guard);
        return pArg2;
    }
    Object_14335E2A0_8 uavDesc = {};
    uavDesc.n04 = 1;
    uavDesc.p18 = 0;
    switch (desc->n08)
    {
    case 0:
        rwBufferView->n38 = 0;
        uavDesc.n00 = 39;
        uavDesc.p08 = (void*)(unsigned long long)(desc->n0C / 4);
        uavDesc.n10 = desc->n10 / 4;
        uavDesc.n14 = 0;
        uavDesc.n20 = 1;
        break;
    case 1:
        rwBufferView->n38 = 0;
        uavDesc.n00 = 0;
        uavDesc.p08 = (void*)(unsigned long long)desc->n0C;
        uavDesc.n10 = desc->n10;
        uavDesc.n14 = stride;
        uavDesc.n20 = 0;
        break;
    case 2:
        rwBufferView->n38 = desc->n14;
        uavDesc.n00 = g_00000001481A4510[(unsigned int)desc->n14];
        uavDesc.p08 = (void*)(unsigned long long)desc->n0C;
        uavDesc.n10 = desc->n10;
        uavDesc.n14 = 0;
        uavDesc.n20 = 0;
    }
    void* pLocal11 = rwBufferView->p18;
    ((Interface_14335E2A0*)pArg1->p68)->vf19(resource, 0, &uavDesc, pLocal11);
    Object_14335E2A0_9 tLocal12;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->nA00), 1, (Object_143353F60_1*)(&tLocal12.p08), (Object_143353F60_2*)(&rwBufferView->n28), sub_0000000142D8FC10(&desc->n18)))
    {
        void* pLocal13 = &tLocal12;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRWBufferView", ((Object_14335E2A0_7*)sub_000000014101D360((Object_14101D360*)pLocal13, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337EB60(&guard);
        return pArg2;
    }
    void* pLocal14 = rwBufferView->p18;
    void* pLocal15 = tLocal12.p08;
    ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, pLocal15, pLocal14, 0);
    sub_0000000143323350((Object_143323350*)(&rwBufferView->n40), (void**)(&desc->n18));
    if (buffer)
    {
        rwBufferView->p68 = buffer->p68;
    }
    outRWBufferView->p00 = rwBufferView;
    sub_0000000143391840(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EB60(&guard);
    return pArg2;
}
