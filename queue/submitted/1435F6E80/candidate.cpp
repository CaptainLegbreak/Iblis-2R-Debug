// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617FD0;
struct Object_143619650;
struct Object_14361AE20;
struct Object_1435F6E80;
struct Object_1435F6E80_1;
struct Object_1435F6E80_2;
struct Object_1435F6E80_3;
struct Object_1435F6E80
{
    Object_1435F6E80_1* p00;            // 0x00
    int n08;                            // 0x08
};
struct Object_1435F6E80_1
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_1435F6E80_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
};
struct Object_1435F6E80_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

void sub_00000001435FCB30(void*);   // 0x00000001435FCB30
void sub_00000001435FCB60(void*);   // 0x00000001435FCB60
void sub_00000001435FCC90(void*);   // 0x00000001435FCC90
int sub_00000001436164B0(Object_143619650*, Object_14361AE20*, unsigned char, void*, void*, void*);   // 0x00000001436164B0
int sub_0000000143617FD0(Object_143617FD0*);   // 0x0000000143617FD0

// 0x00000001435F6E80
int sub_00000001435F6E80(Object_1435F6E80_2* pArg1, void* pArg2, Object_1435F6E80* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg3->p00->n1E;
    void* pLocal2 = &pArg1->n58;
    Object_1435F6E80_3 tLocal3;
    tLocal3.p00 = pLocal1;
    tLocal3.n08 = pArg3->n08;
    int nLocal4 = sub_00000001436164B0((Object_143619650*)pLocal2, (Object_14361AE20*)pArg2, 0, &tLocal3, pArg4, pArg5);
    if (nLocal4 || pArg1->n28 == 2 || pArg1->n28 == 5 || pArg1->n28 == 4)
    {
        return nLocal4;
    }
    _mm_mfence();
    int nLocal5 = sub_0000000143617FD0((Object_143617FD0*)(&pArg1->n58));
    switch ((unsigned int)nLocal5)
    {
    case 0:
    case 5:
        sub_00000001435FCB30(pArg1->pA28);
        break;
    case 3:
        sub_00000001435FCB60(pArg1->pA28);
        break;
    case 4:
        sub_00000001435FCC90(pArg1->pA28);
        sub_00000001435FCB60(pArg1->pA28);
        break;
    case 1:
    case 2:
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    return 0;
}
