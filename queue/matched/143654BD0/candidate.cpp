// iblis: std:c++17
#include <new>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143654BD0;
struct Object_143654BD0_1;
struct Object_143654BD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_143654BD0_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
};

void* sub_0000000143633E10(void*, unsigned int);   // 0x0000000143633E10
int sub_0000000143635A80(void*);   // 0x0000000143635A80
struct Cb_sub_0000000143655060
{
    Cb_sub_0000000143655060(void*, void*);   // 0x0000000143655060
};
void* sub_0000000143655130(void*, int);   // 0x0000000143655130

struct Self_sub_0000000143654BD0
{
    Cb_sub_0000000143655060 sub_0000000143654BD0(unsigned int nArg3);
};

// 0x0000000143654BD0
Cb_sub_0000000143655060 Self_sub_0000000143654BD0::sub_0000000143654BD0(unsigned int nArg3)
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_work.cpp"
    D2_ASSERT_TEXT(nArg3 < (unsigned int)sub_0000000143635A80(&((Object_143654BD0*)this)->n08), "phase < workPhases.Size()");
    void* pLocal1 = &((Object_143654BD0*)this)->n08;
    int nLocal2 = ((Object_143654BD0_1*)sub_0000000143633E10(pLocal1, nArg3))->n00;
    void* pLocal3 = &((Object_143654BD0*)this)->n08;
    unsigned int nLocal4 = ((Object_143654BD0_1*)sub_0000000143633E10(pLocal3, nArg3))->n04;
    void* pLocal5 = &((Object_143654BD0*)this)->n20;
    return Cb_sub_0000000143655060{ sub_0000000143655130(pLocal5, nLocal2), (void*)(unsigned long long)nLocal4 };
}
