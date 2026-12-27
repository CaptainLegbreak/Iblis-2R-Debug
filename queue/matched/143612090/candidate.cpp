// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143604470;
struct Object_143604470_4;
struct Object_1436132D0;
struct Object_143637CE0;
struct Object_1436132D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x287];
    void* p290;                             // 0x290
    char _unk0x298[0x8];
    long long n2A0;                         // 0x2A0
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
};

void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
void* sub_0000000143603B20(void*);   // 0x0000000143603B20
int sub_0000000143604470(Object_143604470*, void*, void*, int, void*, Object_143604470_4*, void*, void*);   // 0x0000000143604470
namespace cas { namespace DynamicStorage {
unsigned char GetSegment(Object_1436132D0*, unsigned char*, unsigned int, unsigned int*);   // 0x00000001436132D0
} }
void* sub_0000000143637CE0(Object_143637CE0*, void*, void*, void*, int, int*, unsigned char, void*, void*);   // 0x0000000143637CE0

// 0x0000000143612090
int sub_0000000143612090(Object_1436132D0* pArg1, void* pArg2, long long nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n2A8)
        return 5;
    unsigned int nLocal1 = 0;
    if (!cas::DynamicStorage::GetSegment(pArg1, (unsigned char*)nArg3, nArg4, &nLocal1))
        return 10;
    if (nArg4 == 0)
        return 0;
    int nLocal2 = 0;
    Object_143637CE0* pLocal3 = (Object_143637CE0*)(&pArg1->n2B0);
    void* pLocal4 = sub_0000000143603B20(&pArg1->n08);
    void* pLocal5 = pArg1->p290;
    void* pLocal6 = (void*)(unsigned long long)nLocal1;
    void* pLocal7;
    sub_0000000143637CE0(pLocal3, &pLocal7, pLocal6, pLocal5, 1, &nLocal2, 2, pLocal4, nullptr);
    if (!sub_0000000143602150(&pLocal7))
    {
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp"
        D2_ASSERT_TEXT(nLocal2 != 0, "openResult != casResult::Success");
        int nLocal8 = nLocal2;
        sub_0000000143601FC0(&pLocal7);
        return nLocal8;
    }
    long long nLocal9 = nArg3 & pArg1->n2A0;
    Object_143604470* pLocal10 = (Object_143604470*)(&pArg1->n08);
    void* pLocal11;
    void* pLocal12 = &pLocal11;
    int nLocal13 = sub_0000000143604470(pLocal10, sub_0000000143601960(pLocal12, &pLocal7), (void*)nLocal9, nArg4, pArg2, (Object_143604470_4*)(&pArg5), pArg6, pArg7);
    sub_0000000143601FC0(&pLocal7);
    return nLocal13;
}
