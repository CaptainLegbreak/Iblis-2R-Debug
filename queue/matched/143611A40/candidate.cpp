// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143603EE0;
struct Object_143603EE0_3;
struct Object_143603EE0_4;
struct Object_143603EE0_5;
struct Object_143603EE0_6;
struct Object_143611A40;
struct Object_1436132D0;
struct Object_143637CE0;
struct Object_143611A40
{
    void* p00;                              // 0x00
};
struct Object_143603EE0_6
{
    void* p00;                              // 0x00
};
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
struct Object_143603EE0
{
    int sub_0000000143603EE0(Object_143603EE0_3*, Object_143603EE0_4*, void*, long long, int, void*, Object_143603EE0_5*, Object_143603EE0_6*, void*, void*, int);   // 0x0000000143603EE0
};

void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
void* sub_0000000143603B20(void*);   // 0x0000000143603B20
namespace cas { namespace DynamicStorage {
unsigned char GetSegment(Object_1436132D0*, unsigned char*, unsigned int, unsigned int*);   // 0x00000001436132D0
} }
bool sub_00000001436133A0(void*, void*);   // 0x00000001436133A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143637CE0(Object_143637CE0*, void*, void*, void*, int, int*, unsigned char, void*, void*);   // 0x0000000143637CE0

// 0x0000000143611A40
int sub_0000000143611A40(Object_1436132D0* pArg1, Object_143603EE0_3* pArg2, Object_143603EE0_4* pArg3, void* pArg4, long long nArg5, int nArg6, void* pArg7, Object_143603EE0_6* pArg8, void* pArg9, void* pArg10, int nArg11)
{
    Object_143611A40 tLocal1 = {};
    pArg8->p00 = tLocal1.p00;
    unsigned int nLocal2 = 0;
    if (!cas::DynamicStorage::GetSegment(pArg1, (unsigned char*)nArg5, nArg6, &nLocal2))
        return 10;
    if (nArg6 == 0)
        return 0;
    int nLocal3 = 0;
    int nLocal4 = !pArg1->n2A8 && !sub_00000001436133A0(pArg1, (void*)(unsigned long long)nLocal2) ? 1 : 2;
    Object_143637CE0* pLocal5 = (Object_143637CE0*)(&pArg1->n2B0);
    void* pLocal6 = sub_0000000143603B20(&pArg1->n08);
    void* pLocal7 = pArg1->p290;
    void* pLocal8 = (void*)(unsigned long long)nLocal2;
    void* pLocal9;
    sub_0000000143637CE0(pLocal5, &pLocal9, pLocal8, pLocal7, nLocal4, &nLocal3, 2, pLocal6, nullptr);
    if (!sub_0000000143602150(&pLocal9))
    {
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp"
        D2_ASSERT_TEXT(nLocal3 != 0, "openResult != casResult::Success");
        int nLocal10 = nLocal3;
        sub_0000000143601FC0(&pLocal9);
        return nLocal10;
    }
    long long nLocal11 = nArg5 & pArg1->n2A0;
    Object_143603EE0* pLocal12 = (Object_143603EE0*)(&pArg1->n08);
    void* pLocal13;
    void* pLocal14 = &pLocal13;
    int nLocal15 = pLocal12->sub_0000000143603EE0(pArg2, pArg3, sub_0000000143601960(pLocal14, &pLocal9), nLocal11, nArg6, pArg4, (Object_143603EE0_5*)(&pArg7), pArg8, pArg9, pArg10, nArg11);
    sub_0000000143601FC0(&pLocal9);
    return nLocal15;
}
