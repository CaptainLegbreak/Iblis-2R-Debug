// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143361750;
struct Object_143361750_1;
struct Object_143361750_2;
struct Object_143361750_3;
struct Object_143361750_4;
struct Object_143361750_5;
struct Object_143361750
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    int n14;                            // 0x14
};
struct Object_143361750_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_143361750_2
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_143361750_3
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
};
struct Object_143361750_4
{
    Object_143361750_4() = default; Object_143361750_4(int);
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};
struct Object_143361750_5
{
    int _unk0x00[3];
};
struct Interface_143361750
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

int sub_00000001433653D0(int, unsigned char);   // 0x00000001433653D0
void sub_000000014337E200(void*);   // 0x000000014337E200

extern int g_00000001481A4E30[];   // 0x00000001481A4E30

// 0x0000000143361750
void* sub_0000000143361750(Object_143361750_2* pArg1, void* pArg2, Object_143361750* inputs)
{
    int buildFlags = sub_00000001433653D0(inputs->n00, 0);
    Object_143361750_1 d3dInputs = {};
    d3dInputs.n00 = 0;
    d3dInputs.n04 = buildFlags;
    d3dInputs.n08 = inputs->n14;
    d3dInputs.n0C = g_00000001481A4E30[(unsigned int)inputs->n04];
    Object_143361750_3 tLocal3;
    ((Interface_143361750*)pArg1->p98)->vf63(&d3dInputs, &tLocal3);
    Object_143361750_4 tLocal4;
    sub_000000014337E200(&tLocal4);
    tLocal4.n00 = *(int*)((char*)&tLocal3 + 0);
    tLocal4.n04 = *(int*)((char*)&tLocal3 + 8);
    tLocal4.n08 = *(int*)((char*)&tLocal3 + 16);
#line 4053 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal4.n00 == tLocal3.n00, "sizes.objectSize == info.ResultDataMaxSizeInBytes");
#line 4054 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal4.n04 == tLocal3.n08, "sizes.buildScratchSize == info.ScratchDataSizeInBytes");
#line 4055 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((unsigned long long)tLocal4.n08 == tLocal3.n10, "sizes.updateScratchSize == info.UpdateScratchDataSizeInBytes");
    *(Object_143361750_5*)pArg2 = *(Object_143361750_5*)(&tLocal4);
    return pArg2;
}
