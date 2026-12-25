// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_1432D1390;
struct Object_1432D1390_1;
struct Object_1432D1390_1;
struct Object_1432D1390_3;
struct Object_1432D1390_1;
struct Object_1432D1390_1;
struct Object_1432D1390_6;
struct Object_1432D1390_7;
struct Object_1432D1390_1;
struct Object_1432D1390
{
    char _unk0x00[0x100];
    void* p100;                         // 0x100
};
struct Object_1432D1390_1
{
    void* _unk0x00[2];
};
struct Object_1432D1390_3
{
    void* _unk0x00[3];
};
struct Object_1432D1390_6
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1432D1390_7
{
    void* p00;                          // 0x00
};
struct Interface_1432D1390
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    virtual int vf5(void*, void*, void*, void*);
    virtual void vf6();
    virtual void* vf7(void*);
};

extern char g_0000000148197470[];   // 0x0000000148197470
extern char g_00000001481982A4[];   // 0x00000001481982A4
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
int sub_00000001432D76E0(void*);   // 0x00000001432D76E0

// 0x00000001432D1390
void sub_00000001432D1390(Object_1432D1390* pArg1)
{
    if (!pArg1->p100)
    {
        return;
    }
    Object_1432D1390_1 tLocal1;
    tLocal1 = *(Object_1432D1390_1*)g_0000000148197470;
    void* pLocal2 = ((Interface_1432D1390*)pArg1->p100)->vf7(&tLocal1);
    if (!pLocal2)
    {
        return;
    }
    Object_1432D1390_3 tLocal3;
    sub_0000000140345050(&tLocal3);
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < pLocal2; ++nLocal4)
    {
        Object_1432D1390_1 tLocal5;
        tLocal5 = *(Object_1432D1390_1*)g_0000000148197470;
        void* pLocal7;
        int nLocal6 = ((Interface_1432D1390*)pArg1->p100)->vf5(&tLocal5, (void*)nLocal4, 0, &pLocal7);
        if (nLocal6 < 0 || !pLocal7)
        {
            continue;
        }
        if (sub_0000000140348280(&tLocal3) < pLocal7)
        {
            sub_00000001403E5490(&tLocal3, pLocal7);
        }
        Object_1432D1390_6* pLocal8 = (Object_1432D1390_6*)sub_0000000140347B60(&tLocal3);
        Object_1432D1390_1 tLocal9;
        tLocal9 = *(Object_1432D1390_1*)g_0000000148197470;
        ((Interface_1432D1390*)pArg1->p100)->vf5(&tLocal9, (void*)nLocal4, pLocal8, &pLocal7);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dxgi\\dxgi_backend.cpp"
        D2_ASSERT_TEXT(pLocal8->n14 < (unsigned int)sub_00000001432D76E0(g_00000001481982A4), "uint32(msg->Severity) < bcCountOf(logLevels)");
        unsigned char nLocal10 = ((unsigned char*)g_00000001481982A4)[pLocal8->n14];
        void* pLocal12;
        void* pLocal11 = &pLocal12;
        Object_1432D1390_7* pLocal13 = (Object_1432D1390_7*)sub_000000014101D360((Object_14101D360*)pLocal11, 1);
        sub_0000000143280880(sub_00000001432806B0(pArg1), nLocal10, 0, pLocal13->p00, 1, (void*)"DXGI: %s (%d)", pLocal8->p20, pLocal8->n18);
    }
    Object_1432D1390_1 tLocal14;
    tLocal14 = *(Object_1432D1390_1*)g_0000000148197470;
    ((Interface_1432D1390*)pArg1->p100)->vf4(&tLocal14);
    sub_0000000140345710(&tLocal3);
}
