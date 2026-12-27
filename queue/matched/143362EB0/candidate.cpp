// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_1433C3090_1;
struct Object_1433C3090_2;
struct Object_1433C3090_5;
struct Object_143362EB0;
struct Object_143362EB0_1;
struct Object_143362EB0_2;
struct Object_143362EB0_3;
struct Object_143362EB0_4;
struct Object_143362EB0_5;
struct Object_143362EB0_6;
struct Object_143362EB0_7;
struct Object_143362EB0_8;
struct Object_143362EB0_9;
struct Object_143362EB0_10;
struct Object_143362EB0_11;
struct Object_143362EB0_12;
struct Object_143362EB0_13;
struct Object_143362EB0_14;
struct Object_143362EB0
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    unsigned int nAC;                   // 0xAC
};
struct Object_143362EB0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};
struct Object_143362EB0_2
{
    void* p00;                          // 0x00
};
struct Object_143362EB0_3
{
    void* _unk0x00[22];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[24];
};
struct Object_143362EB0_4
{
    char _unk0x00[0x68];
    Object_143362EB0_14* p68;           // 0x68
    char _unk0x70[0x468];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0x41F];
    unsigned char n8F8;                 // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                 // 0xA00
};
struct Object_143362EB0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x50];
    void* p118;                         // 0x118
    char _unk0x120[0x8];
    unsigned char n128;                 // 0x128
};
struct Object_143362EB0_6
{
    void* q1;
    void* q2;
};
struct Object_143362EB0_7
{
    void* p00;                          // 0x00
};
struct Object_143362EB0_8
{
    int a, b, c;
};
struct Object_143362EB0_9
{
    void* q1;
    void* q2;
};
struct Object_143362EB0_10
{
    void* q1;
    void* q2;
};
struct Object_143362EB0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* q1;
    void* q2;
    void* q3;
};
struct Object_143362EB0_12
{
    void* q1;
    void* p08;                          // 0x08
    void* q2;
};
struct Object_143362EB0_13
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};
struct Object_143362EB0_14
{
    Object_143362EB0_13* p00;           // 0x00
};
struct Interface_143362EB0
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
    virtual void vf18(void*, void*, void*);
    virtual void vf19(void*, int, void*, void*);
    virtual void vf20(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
int sub_0000000143364990(unsigned char, unsigned char);   // 0x0000000143364990
void* sub_00000001433C3090(Object_1433C3090_1*, void*, Object_1433C3090_5*, Object_1433C3090_2*, unsigned int);   // 0x00000001433C3090

struct RenderTargetViewDesc
{
    int Format;
    int ViewDimension;
    int MipSlice;
    int PlaneSlice;
    void* pUnused;
};
struct ShaderResourceViewDesc
{
    int Format;
    int ViewDimension;
    int Shader4ComponentMapping;
    int nPad;
    int MostDetailedMip;
    int MipLevels;
    int PlaneSlice;
    float ResourceMinLODClamp;
    void* pUnused;
};

// 0x0000000143362EB0
void* sub_0000000143362EB0(Object_143362EB0_4* pArg1, Object_143362EB0_2* pArg2, Object_143362EB0* swapChain, Object_143362EB0_1* desc)
{
    swapChain->nAC = desc->n28;
    swapChain->nA8 = 0;
    unsigned int i = 0;
    for (; i < swapChain->nAC; ++i)
    {
        void* r;
        sub_00000001433C3090((Object_1433C3090_1*)pArg1, &r, (Object_1433C3090_5*)swapChain, (Object_1433C3090_2*)desc, i);
        if (!sub_000000014101F7F0((unsigned char*)(&r)))
        {
            pArg2->p00 = r;
            return pArg2;
        }
        Object_143362EB0_5* pLocal3 = (Object_143362EB0_5*)(&((Object_143362EB0_3*)swapChain)[i].nB0);
        Object_143362EB0_6 gpuHandle;
        if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n4D8), 1, (Object_143353F60_1*)(&pLocal3->p80), (Object_143353F60_2*)(&gpuHandle), (void*)"Swap Chain"))
        {
            void* pLocal6;
            void* pLocal5 = &pLocal6;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainResources", ((Object_143362EB0_7*)sub_000000014101D360((Object_14101D360*)pLocal5, 2))->p00, (void*)"AllocDescriptors Failed");
            return pArg2;
        }
        RenderTargetViewDesc tRtv;
        tRtv.Format = sub_0000000143364990(desc->n24, 0);
        tRtv.ViewDimension = 4;
        tRtv.MipSlice = 0;
        tRtv.PlaneSlice = 0;
        void* pLocal7 = pLocal3->p80;
        ((Interface_143362EB0*)pArg1->p68)->vf20(pLocal3->p10, &tRtv, pLocal7);
        pLocal3->p90 = pLocal3->p10;
        *(Object_143362EB0_8*)(&pLocal3->n98) = *(Object_143362EB0_8*)(&pLocal3->n18);
        if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 1)))
        {
            Object_143362EB0_9 srvGpuHandle;
            if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&pLocal3->pC0), (Object_143353F60_2*)(&srvGpuHandle), (void*)"Swap Chain"))
            {
                void* pLocal11;
                void* pLocal10 = &pLocal11;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainResources", ((Object_143362EB0_7*)sub_000000014101D360((Object_14101D360*)pLocal10, 2))->p00, (void*)"AllocDescriptors Failed");
                return pArg2;
            }
            ShaderResourceViewDesc tSrv;
            tSrv.Format = sub_0000000143364990(desc->n24, 0);
            tSrv.Shader4ComponentMapping = 0x1688;
            tSrv.ViewDimension = 4;
            tSrv.MostDetailedMip = 0;
            tSrv.MipLevels = 1;
            tSrv.PlaneSlice = 0;
            tSrv.ResourceMinLODClamp = 0.0f;
            void* pLocal12 = pLocal3->pC0;
            ((Interface_143362EB0*)pArg1->p68)->vf18(pLocal3->p10, &tSrv, pLocal12);
        }
        if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 2)))
        {
            Object_143362EB0_10 uavGpuHandle;
            if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&pLocal3->p118), (Object_143353F60_2*)(&uavGpuHandle), (void*)"Swap Chain"))
            {
                void* pLocal15;
                void* pLocal14 = &pLocal15;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainResources", ((Object_143362EB0_7*)sub_000000014101D360((Object_14101D360*)pLocal14, 2))->p00, (void*)"AllocDescriptors Failed");
                return pArg2;
            }
            Object_143362EB0_11 uavDesc = {};
            uavDesc.n00 = sub_0000000143364990(desc->n24, 0);
            uavDesc.n04 = 4;
            uavDesc.n08 = 0;
            uavDesc.n0C = 0;
            void* pLocal17 = pLocal3->p118;
            ((Interface_143362EB0*)pArg1->p68)->vf19(pLocal3->p10, 0, &uavDesc, pLocal17);
            Object_143362EB0_12 tLocal18;
            if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->nA00), 1, (Object_143353F60_1*)(&tLocal18.p08), (Object_143353F60_2*)(&pLocal3->n128), (void*)"Swap Chain"))
            {
                void* pLocal19 = &tLocal18;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainResources", ((Object_143362EB0_7*)sub_000000014101D360((Object_14101D360*)pLocal19, 2))->p00, (void*)"AllocDescriptors Failed");
                return pArg2;
            }
            void* pLocal20 = pLocal3->p118;
            void* pLocal21 = tLocal18.p08;
            ((void (*)(void*, int, void*, void*, int))pArg1->p68->p00->pC0)(&pArg1->p68->p00, 1, pLocal21, pLocal20, 0);
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
