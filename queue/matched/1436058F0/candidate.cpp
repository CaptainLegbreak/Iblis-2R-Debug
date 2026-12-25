// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14360EF10;
struct Object_14360EF10_1;
struct Object_14360EF10_2;
struct Object_1436058F0;
struct Object_1436058F0_1;
struct Object_1436058F0_2;
struct Object_1436058F0_3;
struct Object_1436058F0_4;
struct Object_1436058F0_5;
struct Object_1436058F0_6;
struct Object_1436058F0_7;
struct Object_1436058F0_8;
struct Object_1436058F0_9;
struct Object_1436058F0_10;
struct Object_1436058F0
{
    void* p00;                          // 0x00
};
struct Object_1436058F0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};
struct Object_1436058F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
};
struct Object_1436058F0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436058F0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_1436058F0_5
{
    void* p00;                          // 0x00
};
struct Object_1436058F0_6
{
    long long _unk0x00[1];
};
struct Object_1436058F0_7
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x5F];
    unsigned char nA8;                  // 0xA8
};
struct Object_1436058F0_8
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1436058F0_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x1];
    unsigned char n2E;                  // 0x2E
    char _unk0x2F[0x1];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_1436058F0_10
{
    void* _unk0x00[2];
};

bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void* sub_000000014360AC60(void*, void*, void*, void*);   // 0x000000014360AC60
void* sub_000000014360B340(void*, void*);   // 0x000000014360B340
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void* sub_000000014360EF10(Object_14360EF10_1*, Object_14360EF10_2*, Object_14360EF10*);   // 0x000000014360EF10
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void sub_00000001437ACA20(void*);   // 0x00000001437ACA20

// 0x00000001436058F0
bool sub_00000001436058F0(Object_1436058F0_7* pArg1, Object_1436058F0_1* pArg2, void* pArg3, Object_1436058F0* pArg4, Object_1436058F0_5* pArg5)
{
    Object_1436058F0_2* pLocal1 = pArg4->p00 ? (Object_1436058F0_2*)pArg4->p00 : (Object_1436058F0_2*)pArg2;
    Object_1436058F0_4* pLocal2 = pArg3 == &pArg2->n28 ? (Object_1436058F0_4*)(&pLocal1->n28) : (Object_1436058F0_4*)(&pLocal1->n68);
    void* pLocal3 = ((Object_1436058F0_3*)sub_000000014360CF40(&pLocal1->n10))->p18;
    void* pLocal4 = pLocal2->p08;
    Object_1436058F0_9* pLocal5 = (Object_1436058F0_9*)pLocal2->p20;
    if (pLocal5)
    {
        if (sub_00000001435AE7B0(pLocal1, (void*)""))
        {
#line 1277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
            D2_ASSERT_TEXT(!pArg4->p00, "pendingRequest == nullptr");
            *(Object_1436058F0_6*)&pArg2->p00 = *(Object_1436058F0_6*)&pArg5->p00;
            void* pLocal6 = &pArg1->nA8;
            pArg4->p00 = sub_000000014360B340(pLocal6, pArg2);
            sub_00000001437AC730(&pArg1->n38);
            void* pLocal7 = &pArg1->n48;
            Object_1436058F0_8 tLocal8;
            sub_000000014360AC60(pLocal7, &tLocal8, pArg4->p00, pArg4);
            if (false)
            {
                sub_000000014360BB70(&tLocal8);
            }
#line 1288 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
            D2_ASSERT_TEXT(tLocal8.n08, "insert.added");
            sub_00000001437AC7B0(&pArg1->n38);
            pLocal1 = (Object_1436058F0_2*)pArg4->p00;
            pLocal2 = pArg3 == &pArg2->n28 ? (Object_1436058F0_4*)(&pLocal1->n28) : (Object_1436058F0_4*)(&pLocal1->n68);
        }
        void* pLocal9 = &pLocal5->n38;
        Object_1436058F0_10 tLocal10;
        sub_000000014360EF10((Object_14360EF10_1*)pLocal9, (Object_14360EF10_2*)(&tLocal10), (Object_14360EF10*)pLocal1);
        if (!pLocal5->n2E)
        {
#line 1300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
            D2_ASSERT_TEXT(sub_00000001435AB7C0(&pLocal5->n30, (void*)""), "cachedPage->aioToken == aioInvalidAsyncOp");
            pLocal5->p08 = pLocal3;
            pLocal5->p10 = pLocal4;
            pLocal5->n28 = 0;
            pLocal5->n2C = 1;
            pLocal5->n2E = 1;
            sub_00000001437ACA20(&pLocal5->n68);
            return true;
        }
    }
    return false;
}
