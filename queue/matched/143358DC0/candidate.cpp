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
struct Object_1433993F0;
struct Object_1433993F0_1;
struct Object_1433993F0_3;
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
    void* p00;                          // 0x00
    Object_143358DC0_9* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_143358DC0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143358DC0_2
{
    void* _unk0x00[3];
};
struct Object_143358DC0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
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
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
};
struct Object_143358DC0_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    int n18;                            // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
};
struct Object_143358DC0_8
{
    long long _unk0x00[2];
};
struct Object_143358DC0_9
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143358DC0_10
{
    void* p00;                          // 0x00
};
struct Object_143358DC0_11
{
    void* p00;                          // 0x00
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
void sub_00000001433993F0(Object_1433993F0*, int, Object_1433993F0_1*, long long, Object_1433993F0_3**);   // 0x00000001433993F0

// 0x0000000143358DC0
void* sub_0000000143358DC0(Object_143358DC0_1* pArg1, void* pArg2, Object_143358DC0* pArg3, Object_143358DC0_11* pArg4)
{
    Object_143358DC0_3* pLocal1 = (Object_143358DC0_3*)pArg3->p00;
    Object_143358DC0_2 tLocal2;
    sub_0000000143321C30((Object_143321C30*)(&tLocal2), pArg1->p10);
    void* pLocal3;
    sub_000000014336F550(&tLocal2, (Object_14336F550*)(&pLocal3));
    void* pLocal4;
    sub_000000014336F7B0(&tLocal2, &pLocal4, (void*)(unsigned long long)pLocal1->n20);
    sub_000000014332E790((Object_14332E790*)(&tLocal2));
    Object_143358DC0_6* pLocal5 = (Object_143358DC0_6*)sub_000000014336DEE0(&tLocal2, pLocal3);
    Object_143358DC0_5 tLocal7;
    Object_143358DC0_4 tLocal6;
    sub_0000000143377240(&tLocal6, sub_0000000143378FA0(&tLocal7, pArg1, &pLocal5));
    pLocal5->p18 = sub_000000014336EFD0(&tLocal2, pLocal4, (void*)(unsigned long long)pLocal1->n20);
    pLocal5->n20 = pLocal1->n20;
    void* pLocal8 = pArg3->p08;
    sub_00000001433993F0((Object_1433993F0*)pLocal5->p18, pLocal1->n20, (Object_1433993F0_1*)pLocal1->p18, (unsigned long long)(unsigned int)sub_00000001433765D0(&pLocal8), (Object_1433993F0_3**)(&pLocal8));
    Object_143358DC0_7 tLocal9 = {};
    tLocal9.p00 = pLocal1->p10;
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pArg3->p08, "desc.computeShader");
    *(Object_143358DC0_8*)(&tLocal9.n08) = *(Object_143358DC0_8*)(&pArg3->p08->n38);
    tLocal9.n18 = 0;
    tLocal9.p20 = 0;
    tLocal9.p28 = 0;
    tLocal9.n30 = 0;
    int nLocal10 = ((Interface_143358DC0*)pArg1->p68)->vf11(&tLocal9, g_00000001481AB0C0, sub_000000014336DB30(&pLocal5->p10));
    if (nLocal10 < 0)
    {
        void* pLocal11;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateComputePipeline", ((Object_143358DC0_10*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal11, nLocal10))->p00, (void*)"CreateComputePipelineState Failed");
        sub_000000014337F260(&tLocal6);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal5->p10, (char const*)pArg3->p10);
    pArg4->p00 = pLocal5;
    sub_0000000143391AE0(&tLocal6);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F260(&tLocal6);
    return pArg2;
}
