// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EF86E0;
struct Object_142EF8760_1;
struct sub_0000000142E707A0_Record;
struct Object_142EF9AD0;
struct Object_142EF9AD0_1;
struct Object_142EF9AD0_2;
struct Object_142EF9AD0_3;
struct Object_142EF9AD0_4;
struct Object_142EF9AD0_5;
struct Object_142EF9AD0_6;
struct Object_142EF9AD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_142EF9AD0_2
{
    long long _unk0x00[9];
};
struct Object_142EF9AD0_1
{
    char _unk0x00[0x50];
    Object_142EF9AD0_2 a50[1];
};
struct Object_142EF9AD0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_142EF9AD0_4
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
};
struct Object_142EF9AD0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_142EF9AD0_6
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Interface_142EF9AD0
{
    virtual void vf0();
    virtual void* vf1();
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142EF86E0(Object_142EF86E0*);   // 0x0000000142EF86E0
void sub_0000000142EF8760(Object_142EF8760_1*);   // 0x0000000142EF8760
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960
unsigned long long sub_0000000142EFFD30(void*);   // 0x0000000142EFFD30
// iblis: differs the caller takes 8 bytes

// 0x0000000142EF9AD0
void sub_0000000142EF9AD0(Object_142EF9AD0_1* pArg1, unsigned int nArg2)
{
    Object_142EF9AD0_3* pLocal1 = (Object_142EF9AD0_3*)sub_0000000142B782F0();
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 3, "frameIndex >= 0 && frameIndex < pmMaxFrameCount");
    void* pLocal2 = &((Object_142EF9AD0*)pArg1)[nArg2].n08;
    void* pLocal3 = sub_0000000142EF86E0((Object_142EF86E0*)(&pArg1->a50[nArg2]));
    if (pLocal3 && ((long long*)pLocal3)[0])
    {
        double fLocal4 = 1000.0 / (double)(unsigned long long)((Interface_142EF9AD0*)pLocal1->p18)->vf1();
        int nLocal5 = 0;
        for (; nLocal5 < sub_0000000142EFFD30(pLocal2); ++nLocal5)
        {
            void* pLocal6 = (void*)((long long*)pLocal3)[nLocal5 * 2];
            long long nEnd = ((long long*)pLocal3)[nLocal5 * 2 + 1];
            unsigned long long pLocal7 = nEnd - (long long)pLocal6;
            float fLocal8 = (float)((double)pLocal7 * fLocal4);
            ((Object_142EF9AD0_4*)sub_0000000142EFD960(pLocal2, (void*)(long long)nLocal5))->f08 = fLocal8;
            ((Object_142EF9AD0_4*)sub_0000000142EFD960(pLocal2, (void*)(long long)nLocal5))->p30 = pLocal6;
        }
    }
    sub_0000000142EF8760((Object_142EF8760_1*)(&pArg1->a50[nArg2]));
    int nLocal9 = (int)sub_0000000142EFFD30(pLocal2) - 1;
    for (; nLocal9 >= 0; --nLocal9)
    {
        Object_142EF9AD0_5* pLocal10 = (Object_142EF9AD0_5*)sub_0000000142EFD960(pLocal2, (void*)(long long)nLocal9);
        if (pLocal10->n04 >= 0)
        {
            Object_142EF9AD0_6* pLocal11 = (Object_142EF9AD0_6*)sub_0000000142EFD960(pLocal2, (void*)(long long)pLocal10->n04);
            pLocal11->f0C += pLocal10->f08;
            pLocal11->n10 += pLocal10->n10;
            pLocal11->n14 += pLocal10->n14;
        }
    }
}
