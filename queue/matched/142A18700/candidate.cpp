// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A18960;
struct Object_142A215C0;
struct Object_142A257C0;
struct Object_142A3A4E0;
struct Object_142A3A750;
struct Object_142A18700;
struct Object_142A18700_1;
struct Object_142A18700
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_142A18700_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000142A18960(Object_142A18960*, void*, void*, int, int);   // 0x0000000142A18960
void* sub_0000000142A215C0(Object_142A215C0*, void*, int, int, int);   // 0x0000000142A215C0
int sub_0000000142A254D0(void*);   // 0x0000000142A254D0
bool sub_0000000142A257C0(Object_142A257C0*);   // 0x0000000142A257C0
void sub_0000000142A3A4E0(Object_142A3A4E0*, void*, int);   // 0x0000000142A3A4E0
void* sub_0000000142A3A750(Object_142A3A750*);   // 0x0000000142A3A750
// iblis: differs the caller takes 8 bytes

// 0x0000000142A18700
int sub_0000000142A18700(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg3 || !sub_0000000142A257C0((Object_142A257C0*)pArg3))
    {
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
        D2_ASSERT_TEXT(!"Invalid data chain", "!\"Invalid data chain\"");
        return 2;
    }
    int nLocal2 = sub_0000000142A254D0(pArg3);
    if (!nLocal2)
    {
        return 2;
    }
    void* pLocal3 = _alloca((long long)nLocal2 << 3);
    void* pLocal4 = _alloca((long long)nLocal2 * 32);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        Object_142A18700_1* pLocal6 = (Object_142A18700_1*)sub_0000000142A3A750((Object_142A3A750*)pArg3);
        ((long long*)pLocal3)[nLocal5] = (long long)pLocal6;
        void* pLocal7 = sub_0000000140335550((void*)32, &((Object_142A18700*)pLocal4)[nLocal5].n00);
        sub_0000000142A215C0((Object_142A215C0*)pLocal7, &pLocal6->n12, pLocal6->n10, 0, 0);
    }
    int nLocal1 = sub_0000000142A18960((Object_142A18960*)pArg1, pArg2, pLocal4, nLocal2, nArg4);
    sub_0000000142A3A4E0((Object_142A3A4E0*)pArg3, pLocal3, nLocal2);
    return nLocal1;
}
