// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_1432D1390;
struct Object_143362A30;
struct Object_143362A30_1;
struct Object_143362A30_2;
struct Object_143362A30_3;
struct Object_143362A30_4;
struct Object_143362A30
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143362A30_1
{
    char _unk0x00[0x30];
    Object_143362A30* p30;              // 0x30
    char _unk0x38[0x290];
    void* p2C8;                         // 0x2C8
};
struct Object_143362A30_2
{
    void* _unk0x00[3];
};
struct Object_143362A30_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_143362A30_4
{
    void* p00;                          // 0x00
};
struct Interface_143362A30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*, void*, void*);
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};

extern char g_00000001481AB318[];   // 0x00000001481AB318
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
void sub_00000001432D1390(Object_1432D1390*);   // 0x00000001432D1390
int sub_00000001432D76E0(void*);   // 0x00000001432D76E0

// 0x0000000143362A30
void sub_0000000143362A30(Object_143362A30_1* pArg1)
{
    sub_00000001432D1390((Object_1432D1390*)pArg1->p30->p20);
    if (!pArg1->p2C8)
    {
        return;
    }
    void* pLocal1 = ((Interface_143362A30*)pArg1->p2C8)->vf8();
    if (!pLocal1)
    {
        return;
    }
    Object_143362A30_2 tLocal2;
    sub_0000000140345050(&tLocal2);
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < pLocal1; ++nLocal3)
    {
        void* pLocal5;
        int nLocal4 = ((Interface_143362A30*)pArg1->p2C8)->vf5((void*)nLocal3, 0, &pLocal5);
        if (nLocal4 < 0 || !pLocal5)
        {
            continue;
        }
        if (sub_0000000140348280(&tLocal2) < pLocal5)
        {
            sub_00000001403E5490(&tLocal2, pLocal5);
        }
        Object_143362A30_3* pLocal6 = (Object_143362A30_3*)sub_0000000140347B60(&tLocal2);
        ((Interface_143362A30*)pArg1->p2C8)->vf5((void*)nLocal3, pLocal6, &pLocal5);
#line 4521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pLocal6->n04 < (unsigned int)sub_00000001432D76E0(g_00000001481AB318), "uint32(msg->Severity) < bcCountOf(logLevels)");
        unsigned char nLocal7 = ((unsigned char*)g_00000001481AB318)[pLocal6->n04];
        void* pLocal9;
        void* pLocal8 = &pLocal9;
        Object_143362A30_4* pLocal10 = (Object_143362A30_4*)sub_000000014101D360((Object_14101D360*)pLocal8, 1);
        sub_0000000143280880(sub_00000001432806B0(pArg1), nLocal7, 0, pLocal10->p00, 1, (void*)"D3D12: %s (%d)", pLocal6->p10, pLocal6->n08);
    }
    ((Interface_143362A30*)pArg1->p2C8)->vf4();
    sub_0000000140345710(&tLocal2);
}
