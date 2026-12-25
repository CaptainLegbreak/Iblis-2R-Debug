// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433654A0;
struct Object_1433654A0_2;
struct Object_143361500;
struct Object_143361500_1;
struct Object_143361500_2;
struct Object_143361500_3;
struct Object_143361500_4;
struct Object_143361500_5;
struct Object_143361500_6;
struct Object_143361500
{
    void* _unk0x00[1];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    int _unk0x14;
    int n18;                            // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
};
struct Object_143361500_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143361500_2
{
    void* _unk0x00[3];
};
struct Object_143361500_3
{
    long long _unk0x00[9];
};
struct Object_143361500_4
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_143361500_5
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
};
struct Object_143361500_6
{
    int _unk0x00[3];
};
struct Interface_143361500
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63(void*, void*);
};

struct Vector_14337C440
{
    Vector_14337C440(unsigned long long, void*);   // 0x000000014337C440
    void* _unk0x00[1];
};
int sub_00000001433653D0(int, unsigned char);   // 0x00000001433653D0
void sub_00000001433654A0(Object_1433654A0_2*, Object_1433654A0*);   // 0x00000001433654A0
void* sub_000000014337ACA0(void*);   // 0x000000014337ACA0
void sub_000000014337E200(void*);   // 0x000000014337E200
void sub_000000014337F5D0(void*);   // 0x000000014337F5D0
void* sub_00000001433804F0(void*, void*);   // 0x00000001433804F0
void* sub_00000001433B2E50(void*);   // 0x00000001433B2E50
int sub_00000001433B5EF0(void*);   // 0x00000001433B5EF0

// 0x0000000143361500
void* sub_0000000143361500(Object_143361500_4* pArg1, void* pArg2, Object_143361500_1* pArg3)
{
    Object_143361500 tLocal1;
    tLocal1.n18 = sub_00000001433653D0(pArg3->n00, 0);
    Object_143361500_2 tLocal2;
    ((Vector_14337C440*)(&tLocal2))->Vector_14337C440::Vector_14337C440((unsigned long long)pArg3->n04, sub_000000014337ACA0(&tLocal1));
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg3->n04; ++nLocal3)
    {
        sub_00000001433654A0((Object_1433654A0_2*)sub_00000001433804F0(&tLocal2, (void*)(unsigned long long)nLocal3), (Object_1433654A0*)((Object_143361500_3*)pArg3->p08 + nLocal3));
    }
    __stosb((unsigned char*)(&tLocal1.n20), 0, 24);
    tLocal1.n20 = 1;
    tLocal1.n24 = tLocal1.n18;
    tLocal1.n28 = sub_00000001433B5EF0(&tLocal2);
    tLocal1.n2C = 0;
    tLocal1.p30 = sub_00000001433B2E50(&tLocal2);
    Object_143361500_5 tLocal4;
    ((Interface_143361500*)pArg1->p98)->vf63(&tLocal1.n20, &tLocal4);
    sub_000000014337E200(&tLocal1.n08);
    tLocal1.n08 = *(int*)((char*)&tLocal4 + 0);
    tLocal1.n0C = *(int*)((char*)&tLocal4 + 8);
    tLocal1.n10 = *(int*)((char*)&tLocal4 + 16);
#line 4024 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal1.n08 == tLocal4.n00, "sizes.objectSize == info.ResultDataMaxSizeInBytes");
#line 4025 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal1.n0C == tLocal4.n08, "sizes.buildScratchSize == info.ScratchDataSizeInBytes");
#line 4026 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal1.n10 == tLocal4.n10, "sizes.updateScratchSize == info.UpdateScratchDataSizeInBytes");
    *(Object_143361500_6*)pArg2 = *(Object_143361500_6*)(&tLocal1.n08);
    sub_000000014337F5D0(&tLocal2);
    return pArg2;
}
