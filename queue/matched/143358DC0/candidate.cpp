// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143321C30;
struct Object_14332E790;
struct Object_143362D60;
struct Object_14336F550;
namespace pm_dx12 { struct DescriptorTableBounds; }
namespace pm_dx12 { struct DescriptorLayout; }
namespace pm_dx12 { struct Shader; }
struct Target_143362DD0;
struct Object_143358DC0;
struct Object_143358DC0_1;
struct Object_143358DC0_2;
struct Object_143358DC0_3;
struct Object_143358DC0_4;
struct Object_143358DC0_5;
struct Object_143358DC0_6;
struct Object_143358DC0_7;
struct Object_143358DC0_8;
struct Object_143358DC0_9;
struct Object_143358DC0_10;
struct Object_143358DC0_11;
struct Object_143358DC0
{
    void* p00;                              // 0x00
    Object_143358DC0_9* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_143358DC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_143358DC0_2
{
    void* _unk0x00[3];
};
struct Object_143358DC0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
};
struct Object_143358DC0_4
{
    void* _unk0x00[3];
};
struct Object_143358DC0_5
{
    void* _unk0x00[3];
};
struct Object_143358DC0_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
};
struct Object_143358DC0_7
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    int n18;                                // 0x18
    int _unk0x1C;
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int _unk0x34;
};
struct Object_143358DC0_8
{
    long long _unk0x00[2];
};
struct Object_143358DC0_9
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143358DC0_10
{
    void* p00;                              // 0x00
};
struct Object_143358DC0_11
{
    void* p00;                              // 0x00
};
struct Interface_143358DC0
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
    virtual int vf11(void*, void*, void*);
};

extern char g_00000001481AB0C0[];   // 0x00000001481AB0C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DB30(void*);   // 0x000000014336DB30
void* sub_000000014336DEE0(void*, void*);   // 0x000000014336DEE0
void* sub_000000014336EFD0(void*, void*, void*);   // 0x000000014336EFD0
void* sub_000000014336F550(void*, Object_14336F550*);   // 0x000000014336F550
void sub_000000014336F7B0(void*, void*, void*);   // 0x000000014336F7B0
int sub_00000001433765D0(void*);   // 0x00000001433765D0
void sub_0000000143377240(void*, void*);   // 0x0000000143377240
void* sub_0000000143378FA0(void*, void*, void*);   // 0x0000000143378FA0
void sub_000000014337F260(void*);   // 0x000000014337F260
void sub_0000000143391AE0(void*);   // 0x0000000143391AE0
void FillDescriptorTableBounds(pm_dx12::DescriptorTableBounds*, int, pm_dx12::DescriptorLayout*, long long, pm_dx12::Shader**);   // 0x00000001433993F0

// 0x0000000143358DC0
void* sub_0000000143358DC0(Object_143358DC0_1* pArg1, void* pArg2, Object_143358DC0* pArg3, Object_143358DC0_11* outPipeline)
{
    Object_143358DC0_3* rootSignature = (Object_143358DC0_3*)pArg3->p00;
    Object_143358DC0_2 allocator;
    sub_0000000143321C30((Object_143321C30*)(&allocator), pArg1->p10);
    void* pipelineOffset;
    sub_000000014336F550(&allocator, (Object_14336F550*)(&pipelineOffset));
    void* boundsOffset;
    sub_000000014336F7B0(&allocator, &boundsOffset, (void*)(unsigned long long)rootSignature->n20);
    sub_000000014332E790((Object_14332E790*)(&allocator));
    Object_143358DC0_6* pipeline = (Object_143358DC0_6*)sub_000000014336DEE0(&allocator, pipelineOffset);
    Object_143358DC0_5 tLocal7;
    Object_143358DC0_4 guard;
    sub_0000000143377240(&guard, sub_0000000143378FA0(&tLocal7, pArg1, &pipeline));
    pipeline->p18 = sub_000000014336EFD0(&allocator, boundsOffset, (void*)(unsigned long long)rootSignature->n20);
    pipeline->n20 = rootSignature->n20;
    void* shaders = pArg3->p08;
    FillDescriptorTableBounds((pm_dx12::DescriptorTableBounds*)pipeline->p18, rootSignature->n20, (pm_dx12::DescriptorLayout*)rootSignature->p18, (unsigned long long)(unsigned int)sub_00000001433765D0(&shaders), (pm_dx12::Shader**)(&shaders));
    Object_143358DC0_7 d3dDesc = {};
    d3dDesc.p00 = rootSignature->p10;
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pArg3->p08, "desc.computeShader");
    *(Object_143358DC0_8*)(&d3dDesc.n08) = *(Object_143358DC0_8*)(&pArg3->p08->n38);
    d3dDesc.n18 = 0;
    d3dDesc.p20 = 0;
    d3dDesc.p28 = 0;
    d3dDesc.n30 = 0;
    int hr = ((Interface_143358DC0*)pArg1->p68)->vf11(&d3dDesc, g_00000001481AB0C0, sub_000000014336DB30(&pipeline->p10));
    if (hr < 0)
    {
        void* pLocal11;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateComputePipeline", ((Object_143358DC0_10*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal11, hr))->p00, (void*)"CreateComputePipelineState Failed");
        sub_000000014337F260(&guard);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pipeline->p10, (char const*)pArg3->p10);
    outPipeline->p00 = pipeline;
    sub_0000000143391AE0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F260(&guard);
    return pArg2;
}
