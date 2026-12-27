// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363B7D0;
struct Object_14363B7D0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x7];
    unsigned char n0A;                  // 0x0A
};

int sub_000000014363B7B0(int);   // 0x000000014363B7B0
int sub_000000014363C3B0(void*);   // 0x000000014363C3B0
bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00
// iblis: differs the types here are placeholders, and the code is the same
namespace cas {
long long ToHexString(void*, unsigned long long, void*, unsigned long long);   // 0x0000000143776E70
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014363B7D0
void sub_000000014363B7D0(Object_14363B7D0* pArg1, unsigned long long nArg2, unsigned int nArg3, int nArg4)
{
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg2 >= 15, "dstLen >= _casTableNameLength");
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg3 < 16, "tableIndex < casKeyTableCount");
    ((unsigned char*)pArg1)[0] = 48;
    ((unsigned char*)pArg1)[1] = (unsigned char)bcToHexChar(nArg3, 0);
    int nLocal1 = sub_000000014363B7B0(nArg4);
    cas::ToHexString(&pArg1->n02, nArg2 - 2, &nLocal1, 4);
    memcpy(&pArg1->n0A, (const void*)".idx", (unsigned long long)(unsigned int)sub_000000014363C3B0((void*)".idx"));
}
