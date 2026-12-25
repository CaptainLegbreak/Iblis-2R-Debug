// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_142B67690;
struct Object_142B67690_1;
struct Object_142B67690_2;
struct Object_142B67690_3;
struct Object_142B67690_2;
struct Object_142B67690
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                  // 0x90
};
struct Object_142B67690_1
{
    void* _unk0x00[6];
};
struct Object_142B67690_2
{
    void* _unk0x00[4];
};
struct Object_142B67690_3
{
    void* _unk0x00[4];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001404863D0(void*);   // 0x00000001404863D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
void* sub_0000000142B69D30(void*, void*);   // 0x0000000142B69D30
void sub_0000000142B6C980(void*, void*);   // 0x0000000142B6C980
void* sub_0000000142B6CC70(void*, void*, void*, void*, void*);   // 0x0000000142B6CC70
void sub_0000000142B6E1B0(void*, void*, void*);   // 0x0000000142B6E1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142B71D90(void*);   // 0x0000000142B71D90
void* sub_0000000142B72490(void*);   // 0x0000000142B72490
void sub_00000001430987B0(void*, void*);   // 0x00000001430987B0
void* sub_00000001430988E0(void*, void*, int);   // 0x00000001430988E0

// 0x0000000142B67690
void sub_0000000142B67690(void* pArg1, Object_142B67690* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_000000014033DC20(&pArg2->n28), (void*)"Shaders");
    sub_00000001404863D0(&pArg2->n58);
    void* pLocal2 = FOpenFile(sub_000000014033DC20(&pArg2->n28), 0);
    if (pLocal2)
    {
        void* pLocal3 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)pLocal2);
        void* pLocal4 = &pArg2->n58;
        sub_0000000140486560(pLocal4, pLocal3);
    }
    else
    {
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        D2_ASSERT_TEXT("Missing shader file. Be sure you have data that matches your code and have built and deployed data.", "!!\"Missing shader file. Be sure you have data that matches your code and have built and deployed data.\"");
        sub_0000000140948F80(&nLocal1);
        return;
    }
    void* pLocal5 = sub_0000000142B72490(pArg2);
    void* pLocal6 = sub_0000000140486430(&pArg2->n58);
    void* pLocal7;
    if (!FReadFile((Object_1419A8F70_1*)pLocal2, pLocal6, pLocal5, &pLocal7))
    {
        sub_00000001419A8F50(pLocal2);
        sub_0000000140948F80(&nLocal1);
        return;
    }
    sub_00000001419A8F50(pLocal2);
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
    D2_ASSERT_TEXT(pLocal7 == sub_0000000142B72490(pArg2), "sizeRead == shaderFile->Size()");
    pArg2->n90 = 1;
    void* pLocal8 = sub_0000000142B71D90(pArg2);
    void* pLocal9 = (char*)pLocal8 + (long long)sub_0000000142B72490(pArg2);
    void* pLocal10 = sub_0000000142B71D90(pArg2);
    void* pLocal11;
    sub_0000000142B6E1B0(&pLocal11, pLocal10, pLocal9);
    void* pLocal12;
    sub_00000001430988E0(&pLocal11, &pLocal12, 0x5B545854);
    void* pLocal13;
    sub_0000000142B6C980(&pLocal13, &pLocal12);
    void* pLocal14;
    sub_00000001430988E0(&pLocal11, &pLocal14, 0x5B4D5953);
    int nLocal15 = 1;
    Object_142B67690_1 tLocal17;
    void* pLocal16 = &tLocal17;
    Object_142B67690_3 tLocal18;
    Object_142B67690_2 tLocal19;
    tLocal19 = *(Object_142B67690_2*)sub_0000000142B6CC70(&tLocal18, &pLocal13, pArg1, &pArg2, &nLocal15);
    sub_00000001430987B0(&pLocal14, sub_0000000142B69D30(pLocal16, &tLocal19));
    sub_0000000140948F80(&nLocal1);
}
