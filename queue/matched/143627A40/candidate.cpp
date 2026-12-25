// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435CB600;
struct Object_1436534C0;
struct Object_143627A40;
struct Object_143627A40_1;
struct Object_143627A40_2;
struct Object_143627A40_3;
struct Object_143627A40_4;
struct Object_143627A40_5;
struct Object_143627A40
{
    Object_143627A40_3* p00;            // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x67];
    int nE8;                            // 0xE8
    char _unk0xEC[0x4];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x50];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x20];
    unsigned char n169;                 // 0x169
    unsigned char n16A;                 // 0x16A
};
struct Object_143627A40_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143627A40_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_143627A40_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143627A40_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143627A40_5
{
    long long _unk0x00[10];
};

void* sub_00000001435CB480(void*);   // 0x00000001435CB480
void* sub_00000001435CB600(Object_1435CB600*);   // 0x00000001435CB600
void sub_000000014361DCF0(void*);   // 0x000000014361DCF0
void* sub_000000014362AB80(void*);   // 0x000000014362AB80
int sub_000000014362B9B0(void*);   // 0x000000014362B9B0
char sub_00000001436306B0(void*, int);   // 0x00000001436306B0
void* sub_0000000143633DA0(void*, unsigned int);   // 0x0000000143633DA0
void sub_0000000143635B00(void*, void*, void*, float);   // 0x0000000143635B00
void sub_00000001436534C0(Object_1436534C0*);   // 0x00000001436534C0
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90

// 0x0000000143627A40
void* sub_0000000143627A40(Object_143627A40* pArg1, void* pArg2, Object_143627A40_4* pArg3)
{
    sub_00000001437ACA90(&pArg1->n38);
    int nLocal1 = 0;
    bool nLocal2 = sub_00000001436306B0(&pArg1->n16A, 5) != 0;
    if (nLocal2)
    {
        void* pLocal3 = &pArg1->n80;
        Object_143627A40_1* pLocal4 = (Object_143627A40_1*)sub_00000001435CB480(pLocal3);
        void* pLocal5 = sub_00000001435CB600((Object_1435CB600*)pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_143627A40_1*)(&pLocal4->n04))
        {
            unsigned int nLocal6 = pLocal4->n00;
            void* pLocal7 = &pArg1->n68;
            ((Object_143627A40_2*)sub_0000000143633DA0(pLocal7, nLocal6))->n3C = 15;
        }
    }
    pArg1->pF0 = sub_000000014362AB80(pArg1);
    int nLocal8 = sub_000000014362B9B0(pArg1);
    if (false)
    {
        sub_000000014361DCF0(&nLocal8);
    }
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(!nLocal8, "refreshResult == casResult::Success");
    sub_00000001436534C0((Object_1436534C0*)(&pArg1->n148));
    if (nLocal2)
    {
        void* pLocal9 = &pArg1->p00->n30;
        sub_0000000143635B00(pLocal9, (void*)"dynamic.compaction.time.data_transfer_cancel", &pArg1->n148, 1.0f);
    }
    else
    {
        if (!nLocal1)
        {
            void* pLocal10 = &pArg1->p00->n30;
            sub_0000000143635B00(pLocal10, (void*)"dynamic.compaction.time.data_transfer_success", &pArg1->n148, 1.0f);
        }
    }
    if (nLocal2 && !nLocal1)
    {
        nLocal1 = 15;
    }
    if (pArg3)
    {
        pArg3->n00 = pArg1->n169;
    }
    pArg1->nE8 = nLocal1;
    *(Object_143627A40_5*)pArg2 = *(Object_143627A40_5*)(&pArg1->nE8);
    return pArg2;
}
