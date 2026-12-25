// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EF8760_1;
struct Object_142EF9DC0;
struct Object_142EF9DC0_1;
struct Object_142EF9DC0_2;
struct Object_142EF9DC0_3;
struct Object_142EF9DC0_4;
struct Object_142EF9DC0_5;
struct Object_142EF9DC0_1
{
    long long _unk0x00[3];
};
struct Object_142EF9DC0_2
{
    long long _unk0x00[9];
};
struct Object_142EF9DC0
{
    char _unk0x00[0x8];
    Object_142EF9DC0_1 a08[12];
    Object_142EF9DC0_2 a128[9];
    char _unk0x3B0[0xD];
    unsigned char n3BD;                 // 0x3BD
};
struct Object_142EF9DC0_3
{
    long long _unk0x00[22];
};
struct Object_142EF9DC0_4
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x50];
    void* p90;                          // 0x90
};
struct Object_142EF9DC0_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000142EF86E0(void*);   // 0x0000000142EF86E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142EF8760(Object_142EF8760_1*);   // 0x0000000142EF8760
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960
int sub_0000000142EFFD30(void*);   // 0x0000000142EFFD30

// 0x0000000142EF9DC0
void sub_0000000142EF9DC0(Object_142EF9DC0* pArg1, unsigned int nArg2)
{
    if (pArg1->n3BD)
    {
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
        D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 3, "frameIndex >= 0 && frameIndex < pmMaxFrameCount");
        void* pLocal1 = &pArg1->a08[nArg2];
        void* pLocal2 = sub_0000000142EF86E0(&pArg1->a128[nArg2]);
        if (pLocal2)
        {
            int nLocal3 = 2;
            for (; nLocal3 < sub_0000000142EFFD30(pLocal1); ++nLocal3)
            {
                Object_142EF9DC0_4* pLocal4 = (Object_142EF9DC0_4*)(&((Object_142EF9DC0_3*)pLocal2)[nLocal3 - 2]);
                void* pLocal5 = (void*)((char*)pLocal4->p90 - (char*)pLocal4->p38);
                ((Object_142EF9DC0_5*)sub_0000000142EFD960(pLocal1, (void*)(long long)nLocal3))->p20 = pLocal5;
            }
        }
        sub_0000000142EF8760((Object_142EF8760_1*)(&pArg1->a128[nArg2]));
    }
}
