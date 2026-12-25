// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436058F0;
struct Object_1436058F0_1;
struct Object_1436058F0_5;
struct Object_1436058F0_7;
struct Object_14360E230;
struct Object_14360E930;
struct Object_14360E930_1;
struct Object_143605C30;
struct Object_143605C30_1;
struct Object_143605C30_2;
struct Object_143605C30_3;
struct Object_143605C30_4;
struct Object_143605C30_5;
struct Object_143605C30_6;
struct Object_143605C30_7;
struct Object_143605C30_8;
struct Object_143605C30_9;
struct Object_143605C30_10;
struct Object_143605C30_11;
struct Object_143605C30
{
    unsigned char n00;                  // 0x00
};
struct Object_143605C30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143605C30_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143605C30_3
{
    char _unk0x00[0x30];
    Object_143605C30_4* p30;            // 0x30
};
struct Object_143605C30_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143605C30_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned int n78;                   // 0x78
};
struct Object_143605C30_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    Object_143605C30_8* p20;            // 0x20
};
struct Object_143605C30_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143605C30_8
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143605C30_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    Object_143605C30_10* p20;           // 0x20
};
struct Object_143605C30_10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143605C30_11
{
    void* p00;                          // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool sub_00000001436058F0(Object_1436058F0_7*, Object_1436058F0_1*, void*, Object_1436058F0*, Object_1436058F0_5*);   // 0x00000001436058F0
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
bool sub_000000014360E230(Object_14360E230*);   // 0x000000014360E230
void* sub_000000014360E930(Object_14360E930_1*, void*, void*, int, bool*, Object_14360E930*);   // 0x000000014360E930
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143605C30
bool sub_0000000143605C30(Object_143605C30_3* pArg1, Object_143605C30_5* pArg2, Object_143605C30* pArg3, Object_143605C30_1* pArg4, Object_143605C30_2* pArg5, Object_143605C30_11* pArg6, void* pArg7)
{
    pArg3->n00 = 0;
    pArg4->n00 = 0;
    pArg5->n00 = 0;
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg1->p30, "m_cachePageManager != nullptr");
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->p30->n10);
    if (!sub_000000014360E230((Object_14360E230*)pArg1->p30))
    {
        pArg5->n00 = 1;
        unsigned char nLocal2 = 0;
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return *(bool*)&nLocal2;
    }
    if (pArg2->n38 > 0)
    {
        Object_143605C30_6* pLocal3 = (Object_143605C30_6*)(&pArg2->n28);
        void* pLocal4 = pArg1->p30;
        int nLocal5 = pLocal3->n18 + pLocal3->n10;
        void* pLocal6 = pLocal3->p08;
        void* pLocal7 = ((Object_143605C30_7*)sub_000000014360CF40(&pArg2->n10))->p18;
        bool nLocal8;
        pLocal3->p20 = (Object_143605C30_8*)sub_000000014360E930((Object_14360E930_1*)pLocal4, pLocal7, pLocal6, nLocal5, &nLocal8, 0);
        if (!pLocal3->p20)
        {
            unsigned char nLocal9 = 0;
            ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return *(bool*)&nLocal9;
        }
        if (nLocal8)
        {
            memcpy(pLocal3->p00, (char*)pLocal3->p20->p18 + pLocal3->n18, (unsigned long long)pLocal3->n10);
            pLocal3->n14 = pLocal3->n10;
            pLocal3->p20 = 0;
        }
    }
    if (pArg2->n78 > 0)
    {
        Object_143605C30_9* pLocal10 = (Object_143605C30_9*)(&pArg2->n68);
        void* pLocal11 = pArg1->p30;
        void* pLocal12 = pArg2->p48;
        int nLocal13 = pLocal10->n18 + pLocal10->n10;
        void* pLocal14 = pLocal10->p08;
        void* pLocal15 = ((Object_143605C30_7*)sub_000000014360CF40(&pArg2->n10))->p18;
        bool nLocal16;
        pLocal10->p20 = (Object_143605C30_10*)sub_000000014360E930((Object_14360E930_1*)pLocal11, pLocal15, pLocal14, nLocal13, &nLocal16, (Object_14360E930*)pLocal12);
        if (!pLocal10->p20)
        {
            unsigned char nLocal17 = 0;
            ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return *(bool*)&nLocal17;
        }
        if (nLocal16)
        {
            memcpy(pLocal10->p00, (char*)pLocal10->p20->p18 + pLocal10->n18, (unsigned long long)pLocal10->n10);
            pLocal10->n14 = pLocal10->n10;
            pLocal10->p20 = 0;
        }
    }
#line 1381 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(!pArg6->p00, "pendingRequest == nullptr");
    if (pArg2->n38 > 0)
    {
        pArg3->n00 = (unsigned char)sub_00000001436058F0((Object_1436058F0_7*)pArg1, (Object_1436058F0_1*)pArg2, &pArg2->n28, (Object_1436058F0*)pArg6, (Object_1436058F0_5*)pArg7);
    }
    if (pArg2->n78 > 0)
    {
        pArg4->n00 = (unsigned char)sub_00000001436058F0((Object_1436058F0_7*)pArg1, (Object_1436058F0_1*)pArg2, &pArg2->n68, (Object_1436058F0*)pArg6, (Object_1436058F0_5*)pArg7);
    }
    unsigned char nLocal18 = 1;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return *(bool*)&nLocal18;
}
