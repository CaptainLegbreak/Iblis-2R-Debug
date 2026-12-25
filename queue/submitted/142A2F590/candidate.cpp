// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A2F080;
struct Object_142A2F2A0;
struct Object_142A2F380;
struct Object_142A2FFE0;
struct Object_142A2FFE0_1;
struct Object_142A30060;
struct Object_142A2F590;
struct Object_142A2F590_1;
struct Object_142A2F590_2;
struct Object_142A2F590
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_142A2F590_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_142A2F590_2
{
    long long _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142A2F080(Object_142A2F080*, int);   // 0x0000000142A2F080
int sub_0000000142A2F2A0(Object_142A2F2A0*, int);   // 0x0000000142A2F2A0
void sub_0000000142A2F380(Object_142A2F380*, void*, int);   // 0x0000000142A2F380
void sub_0000000142A2FFA0(void*, int, void*);   // 0x0000000142A2FFA0
void* sub_0000000142A2FFE0(Object_142A2FFE0*, Object_142A2FFE0_1*);   // 0x0000000142A2FFE0
void sub_0000000142A30060(Object_142A30060*);   // 0x0000000142A30060

// 0x0000000142A2F590
void sub_0000000142A2F590(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = _alloca((long long)nArg3 * 32);
    int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)32, &((Object_142A2F590*)pLocal1)[nLocal2].n00);
        sub_0000000142A2FFE0((Object_142A2FFE0*)pLocal3, (Object_142A2FFE0_1*)(&((Object_142A2F590_1*)pArg2)[nLocal2].n00));
    }
    Object_142A2F590_2 tLocal4;
    sub_0000000142A2FFA0(&tLocal4, nArg3, pLocal1);
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
    D2_ASSERT_TEXT(nArg3 >= 1, "len >= 1");
    unsigned int nLocal5 = sub_0000000142A2F2A0((Object_142A2F2A0*)pArg2, nArg3);
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
    D2_ASSERT_TEXT(nLocal5 <= 0xFFFFFF, "length <= 0x00FFFFFF");
    void* pLocal6 = &((Object_142A2F590*)pLocal1)[0].n00;
    void* pLocal7 = sub_0000000142A2F080((Object_142A2F080*)pLocal6, 3);
    ((unsigned char*)pLocal7)[0] = (unsigned char)(nLocal5 >> 16);
    ((unsigned char*)pLocal7)[1] = (unsigned char)(nLocal5 >> 8);
    ((unsigned char*)pLocal7)[2] = *(unsigned char*)((char*)&nLocal5 + 0);
    sub_0000000142A2F380((Object_142A2F380*)pArg1, pLocal1, nArg3);
    sub_0000000142A30060((Object_142A30060*)(&tLocal4));
}
