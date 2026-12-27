// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14311FFA0;
struct Object_1431201A0_2;
struct Object_1431201A0_3;
struct Object_1431201A0_4;
struct Object_1431202F0_1;
struct Object_1431202F0_2;
struct Object_143120400_1;
struct Object_143120400_2;
struct Object_14311EEB0;
struct Object_14311EEB0_1;
struct Object_14311EEB0;
struct Object_14311EEB0_3;
struct Object_14311EEB0_4;
struct Object_14311EEB0_5;
struct Object_14311EEB0_6;
struct Object_14311EEB0_7;
struct Object_14311EEB0
{
    int _unk0x00[3];
};
struct Object_14311EEB0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                 // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                 // 0xBC0
};
struct Object_14311EEB0_3
{
    void* _unk0x00[5];
};
struct Object_14311EEB0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14311EEB0_5
{
    void* _unk0x00[5];
};
struct Object_14311EEB0_6
{
    void* _unk0x00[5];
};
struct Object_14311EEB0_7
{
    void* _unk0x00[5];
};

extern char g_0000000147DB6BE0[];   // 0x0000000147DB6BE0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_00000001430C0D50(void*, void*, Object_14311EEB0, int, int, unsigned char, unsigned char, void*, void*, void*);   // 0x00000001430C0D50
// iblis: differs a struct is passed by value
bool sub_000000014311FFA0(Object_14311FFA0*);   // 0x000000014311FFA0
Object_14311EEB0 sub_00000001431201A0(Object_1431201A0_2*, Object_1431201A0_3*, Object_1431201A0_4*);   // 0x00000001431201A0
// iblis: differs it hands back a struct
Object_14311EEB0 bcGe(Object_1431202F0_1*, Object_1431202F0_2*);   // 0x00000001431202F0
// iblis: differs it hands back a struct
Object_14311EEB0 bcLe(Object_143120400_1*, Object_143120400_2*);   // 0x0000000143120400
// iblis: differs it hands back a struct

extern char g_0000000147DB6BF0[];   // 0x0000000147DB6BF0

// 0x000000014311EEB0
void* sub_000000014311EEB0(Object_14311EEB0_1* pArg1, Object_14311EEB0_4* pArg2)
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_grid_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014311FFA0((Object_14311FFA0*)&(const Object_14311EEB0&)bcLe((Object_143120400_1*)(&pArg1->n68), (Object_143120400_2*)g_0000000147DB6BF0)) && sub_000000014311FFA0((Object_14311FFA0*)&(const Object_14311EEB0&)bcGe((Object_1431202F0_1*)(&pArg1->n68), (Object_1431202F0_2*)g_0000000147DB6BE0)), "bcAll(bcLe(m_computeConstants.GridResolution, s_maxGridResolution)) && bcAll(bcGe(m_computeConstants.GridResolution, s_minGridResolution))");
    Object_14311EEB0 tLocal1 = sub_00000001431201A0((Object_1431201A0_2*)(&pArg1->n68), (Object_1431201A0_3*)g_0000000147DB6BE0, (Object_1431201A0_4*)g_0000000147DB6BF0);
    *(Object_14311EEB0*)(&pArg1->n68) = tLocal1;
    void* pLocal2 = &pArg1->n470;
    Object_14311EEB0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000142C86A90(pLocal3, 0);
    int nLocal6 = sub_0000000141023070(2, 1);
    int nLocal7 = sub_0000000141023070(2, 1);
    void* pLocal8 = pArg2->p10;
    sub_00000001430C0D50(pLocal2, pLocal8, tLocal1, nLocal7, nLocal6, 1, 50, &pArg1->nC0, (void*)"Light Grid Direction", pLocal5);
    void* pLocal9 = &pArg1->nBC0;
    Object_14311EEB0_5 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = sub_0000000142C86A90(pLocal10, 0);
    int nLocal13 = sub_0000000141023070(2, 1);
    int nLocal14 = sub_0000000141023070(2, 1);
    void* pLocal15 = pArg2->p10;
    sub_00000001430C0D50(pLocal9, pLocal15, tLocal1, nLocal14, nLocal13, 1, 50, &pArg1->nC0, (void*)"Light Grid Direction Unit", pLocal12);
    void* pLocal16 = &pArg1->nC8;
    Object_14311EEB0_6 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_0000000142C86A90(pLocal17, 0);
    int nLocal20 = sub_0000000141023070(2, 1);
    int nLocal21 = sub_0000000141023070(2, 1);
    void* pLocal22 = pArg2->p10;
    sub_00000001430C0D50(pLocal16, pLocal22, tLocal1, nLocal21, nLocal20, 1, 50, &pArg1->nC0, (void*)"Light Grid Radiance", pLocal19);
    void* pLocal23 = &pArg1->n818;
    Object_14311EEB0_7 tLocal25;
    void* pLocal24 = &tLocal25;
    void* pLocal26 = sub_0000000142C86A90(pLocal24, 0);
    int nLocal27 = sub_0000000141023070(2, 1);
    int nLocal28 = sub_0000000141023070(2, 1);
    void* pLocal29 = pArg2->p10;
    return sub_00000001430C0D50(pLocal23, pLocal29, tLocal1, nLocal28, nLocal27, 1, 50, &pArg1->nC0, (void*)"Light Grid Radiance Unit", pLocal26);
}
