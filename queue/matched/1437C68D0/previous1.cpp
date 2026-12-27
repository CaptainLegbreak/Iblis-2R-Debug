// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533210;
struct Object_1435472B0;
struct Object_143548980;
struct Object_1437C68D0;
struct Object_1437C68D0_1;
struct Object_1437C68D0_2;
struct Object_1437C68D0_3;
struct Object_1437C68D0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437C68D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C68D0_2
{
    char _unk0x00[0x8];
    char a08[1];
};
struct Object_1437C68D0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330
void* sub_00000001435471D0(void*);   // 0x00000001435471D0
int sub_00000001435472B0(Object_1435472B0*);   // 0x00000001435472B0
void sub_00000001435488D0(Object_143533210*, unsigned int);   // 0x00000001435488D0
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437C68D0
void sub_00000001437C68D0(Object_1437C68D0_2* pArg1, unsigned int nArg2, unsigned int nArg3)
{
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT_TEXT(nArg2 < (unsigned int)(long long)sub_00000001435471D0(pArg1), "index < Size()");
    if (sub_0000000143533330((long long*)pArg1))
    {
        int nLocal1 = sub_00000001435472B0((Object_1435472B0*)pArg1);
        int nLocal2 = nLocal1 - nArg2;
        nArg3 = ((Object_1437C68D0*)sub_0000000140344000(&nArg3, &nLocal2))->n00;
        memcpy(&((Object_1437C68D0_1*)(&pArg1->a08[nArg2]))->n00, (char*)(&pArg1->a08[nArg2]) + nArg3, (unsigned long long)(nLocal1 - nArg2 - nArg3));
        sub_0000000143548980((Object_143548980*)pArg1, nLocal1 - nArg3);
        return;
    }
    Object_1437C68D0_3* pLocal3 = (Object_1437C68D0_3*)sub_0000000143533210((Object_143533210*)pArg1);
    int nLocal4 = pLocal3->n08 - nArg2;
    nArg3 = ((Object_1437C68D0*)sub_0000000140344000(&nArg3, &nLocal4))->n00;
    memcpy((char*)pLocal3->p00 + nArg2, (char*)(&((char*)pLocal3->p00)[nArg2]) + nArg3, (unsigned long long)(pLocal3->n08 - nArg2 - nArg3));
    sub_00000001435488D0((Object_143533210*)pArg1, pLocal3->n08 - nArg3);
}
