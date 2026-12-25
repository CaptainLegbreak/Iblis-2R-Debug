// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434DC4C0_1;
struct Object_143563A10;
struct Object_143595060;
struct Object_143595060_3;
struct Object_1435959A0;
struct Object_1435959A0_1;
struct Object_143594830;
struct Object_143594830_1;
struct Object_143594830_2;
struct Object_143594830_3;
struct Object_143594830_4;
struct Object_143594830_4;
struct Object_143594830_6;
struct Object_143594830_7;
struct Object_143594830_8;
struct Object_143594830_9;
struct Object_143594830_10;
struct Object_143594830_11;
struct Object_143594830
{
    char _unk0x00[0x31];
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    void* p38;                          // 0x38
};
struct Object_143594830_1
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x47];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x737];
    void* p9F8;                         // 0x9F8
    char _unk0xA00[0xC0];
    unsigned char nAC0;                 // 0xAC0
};
struct Object_143594830_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143594830_3
{
    void* _unk0x00[6];
};
struct Object_143594830_4
{
    void* _unk0x00[2];
};
struct Object_143594830_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143594830_8
{
    int _unk0x00[11];
};
struct Object_143594830_7
{
    Object_143594830_8 a00[5];
};
struct Object_143594830_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x29];
    unsigned char n2A;                  // 0x2A
};
struct Object_143594830_10
{
    char _unk0x00[0x2A];
    unsigned char n2A;                  // 0x2A
};
struct Object_143594830_11
{
    int _unk0x00[11];
};
struct Interface_143594830
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};

int sub_0000000143563A10(Object_143563A10*, void*, int, void*);   // 0x0000000143563A10
int sub_00000001435687B0(void*, void*, int, void*);   // 0x00000001435687B0
int sub_0000000143595060(Object_143595060_3*, int, Object_143595060*, Object_143594830_4);   // 0x0000000143595060
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001435956A0(void*);   // 0x00000001435956A0
void* sub_00000001435959A0(Object_1435959A0*, Object_1435959A0_1*);   // 0x00000001435959A0
int sub_00000001435960A0(void*);   // 0x00000001435960A0

// 0x0000000143594830
bool sub_0000000143594830(Object_143594830_1* pArg1, Object_143594830* pArg2, void* pArg3)
{
    unsigned int nLocal1 = 0;
    Object_143594830_7 tLocal2;
    if (pArg2->n31)
    {
        nLocal1 = sub_0000000143563A10((Object_143563A10*)(&pArg1->n2C0), &tLocal2, sub_00000001435956A0(&tLocal2), pArg2->p38);
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
        D2_ASSERT_TEXT(nLocal1 <= (unsigned int)sub_00000001435956A0(&tLocal2), "count <= bcCountOf(records)");
    }
    if (!nLocal1)
    {
        nLocal1 = sub_00000001435687B0(&pArg1->nAC0, &tLocal2, sub_00000001435956A0(&tLocal2), &((Object_143594830_2*)pArg2)->n00);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
        D2_ASSERT_TEXT(nLocal1 <= (unsigned int)sub_00000001435956A0(&tLocal2), "count <= bcCountOf(records)");
    }
    if (!nLocal1 && (unsigned int)sub_00000001435960A0(&pArg1->n278) > 0)
    {
        Object_143594830_3 tLocal5;
        void* pLocal4 = &tLocal5;
        nLocal1 = sub_0000000143595060((Object_143595060_3*)(&tLocal2), sub_00000001435956A0(&tLocal2), (Object_143595060*)(&((Object_143594830_6*)sub_00000001435959A0((Object_1435959A0*)pLocal4, (Object_1435959A0_1*)(&pArg1->n278)))->n00), *(Object_143594830_4*)pArg2);
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
        D2_ASSERT_TEXT(nLocal1 <= (unsigned int)sub_00000001435956A0(&tLocal2), "count <= bcCountOf(records)");
    }
    if (!nLocal1)
    {
        return false;
    }
    Object_143594830_10* pLocal8 = 0;
    unsigned int nLocal9 = 0;
    for (; nLocal9 < nLocal1; ++nLocal9)
    {
        Object_143594830_9* pLocal10 = (Object_143594830_9*)(&tLocal2.a00[nLocal9]);
        if ((!pLocal8 || pLocal10->n2A < pLocal8->n2A) && ((Interface_143594830*)pArg1->p9F8)->vf3(&pLocal10->n00))
        {
            pLocal8 = (Object_143594830_10*)pLocal10;
        }
    }
    if (pLocal8)
    {
        *(Object_143594830_11*)pArg3 = *(Object_143594830_11*)pLocal8;
        return true;
    }
    return false;
}
