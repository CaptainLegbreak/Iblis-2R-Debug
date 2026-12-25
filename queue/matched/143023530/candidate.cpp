// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430BD510;
struct Object_1430F3A70;
struct Object_1430F3A70_2;
struct Object_1430F6000;
struct Object_1430FA0A0;
struct Object_143023530;
struct Object_143023530_1;
struct Object_143023530_2;
struct Object_143023530_3;
struct Object_143023530_4;
struct Object_143023530_1
{
    long long _unk0x00[117];
};
struct Object_143023530_2
{
    long long _unk0x00[117];
};
struct Object_143023530_3
{
    long long _unk0x00[3];
};
struct Object_143023530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    Object_143023530_3 a20[3];
    Object_143023530_2 a68[2];
    Object_143023530_1 a7B8[3];
    unsigned char n12B0;                // 0x12B0
    char _unk0x12B1[0x3A7];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x3A7];
    unsigned char n1A00;                // 0x1A00
    char _unk0x1A01[0x3A7];
    unsigned char n1DA8;                // 0x1DA8
    char _unk0x1DA9[0x647];
    unsigned char n23F0;                // 0x23F0
    char _unk0x23F1[0x27];
    unsigned char n2418;                // 0x2418
    char _unk0x2419[0x47];
    unsigned char n2460;                // 0x2460
    char _unk0x2461[0x47];
    unsigned char n24A8;                // 0x24A8
    char _unk0x24A9[0xA37];
    unsigned char n2EE0;                // 0x2EE0
    char _unk0x2EE1[0x3F];
    unsigned char n2F20;                // 0x2F20
    char _unk0x2F21[0x77];
    unsigned char n2F98;                // 0x2F98
};
struct Object_143023530_4
{
    long long _unk0x00[117];
};

extern char g_000000014B024AF0[];   // 0x000000014B024AF0
void sub_0000000142CF4420(void*, void*);   // 0x0000000142CF4420
void sub_00000001430BD510(Object_1430BD510*, void*, void*, void*, void*, void*);   // 0x00000001430BD510
void sub_00000001430F2FE0(void*, void*, void*, void*, void*, void*);   // 0x00000001430F2FE0
void sub_00000001430F3A70(Object_1430F3A70*, void*, Object_1430F3A70_2*, void*, void*, void*);   // 0x00000001430F3A70
void sub_00000001430F6000(Object_1430F6000*, void*, void*, void*, void*, void*, void*);   // 0x00000001430F6000
void sub_00000001430F7EA0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430F7EA0
void sub_00000001430FA0A0(Object_1430FA0A0*, void*, void*, int, void*, void*, void*, void*);   // 0x00000001430FA0A0
void sub_00000001430FF1F0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430FF1F0

// 0x0000000143023530
void sub_0000000143023530(Object_143023530* pArg1, void* pArg2, void* pArg3)
{
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(pArg1->p00 && pArg1->p08, "m_prismContext && m_rootSignature");
    void* pLocal1 = &pArg1->n1DA8;
    sub_00000001430F3A70((Object_1430F3A70*)pLocal1, pArg1->p00, (Object_1430F3A70_2*)pArg1->p08, pArg1->a20, 0, &pArg1->a7B8[0]);
    void* pLocal2 = &pArg1->n23F0;
    sub_00000001430F6000((Object_1430F6000*)pLocal2, pArg1->p00, pArg1->p08, pArg1->a20, &pArg1->a68[0], 0, &pArg1->a7B8[0]);
    void* pLocal3 = &pArg1->n2460;
    sub_00000001430FA0A0((Object_1430FA0A0*)pLocal3, pArg1->p00, pArg1->p08, 0, pArg1->a20, &pArg1->n1658, &pArg1->n12B0, pArg1->a7B8);
    void* pLocal4 = &pArg1->n2418;
    sub_00000001430FA0A0((Object_1430FA0A0*)pLocal4, pArg1->p00, pArg1->p08, 1, pArg1->a20, &pArg1->n1658, &pArg1->n12B0, pArg1->a7B8);
    void* pLocal5 = &pArg1->n24A8;
    sub_00000001430FF1F0(pLocal5, pArg1->p00, pArg1->p08, pArg1->a20, &pArg1->a68[0], 0, &pArg1->n1658, &pArg1->n12B0, pArg1->a7B8, &pArg1->a68[1]);
    void* pLocal6 = &pArg1->n2EE0;
    sub_00000001430F2FE0(pLocal6, pArg1->p00, pArg1->p08, &pArg1->a20[0], &pArg1->a68[1], &((Object_143023530_4*)g_000000014B024AF0)[0]);
    void* pLocal7 = &pArg1->n2F20;
    sub_00000001430F7EA0(pLocal7, pArg1->p00, pArg1->p08, &pArg1->a20[0], &pArg1->a68[1], &pArg1->a7B8[0], &pArg1->n1A00);
    void* pLocal8 = &pArg1->n2F98;
    sub_00000001430BD510((Object_1430BD510*)pLocal8, pArg1->p00, pArg1->p08, &pArg1->a20[0], &pArg1->n1A00, &pArg1->a7B8[0]);
    void* pLocal9 = &pArg1->n1DA8;
    sub_0000000142CF4420(pArg2, &pLocal9);
    void* pLocal10 = &pArg1->n23F0;
    sub_0000000142CF4420(pArg2, &pLocal10);
    void* pLocal11 = &pArg1->n2F20;
    sub_0000000142CF4420(pArg2, &pLocal11);
    void* pLocal12 = &pArg1->n2418;
    sub_0000000142CF4420(pArg2, &pLocal12);
    void* pLocal13 = &pArg1->n2460;
    sub_0000000142CF4420(pArg2, &pLocal13);
    void* pLocal14 = &pArg1->n24A8;
    sub_0000000142CF4420(pArg2, &pLocal14);
    void* pLocal15 = &pArg1->n2EE0;
    sub_0000000142CF4420(pArg2, &pLocal15);
    void* pLocal16 = &pArg1->n2F98;
    sub_0000000142CF4420(pArg2, &pLocal16);
}
