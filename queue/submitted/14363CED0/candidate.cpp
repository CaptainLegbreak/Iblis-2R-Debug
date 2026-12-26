// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall Sleep(int);
struct Object_14363D7A0;
struct Object_14363D7A0_1;
struct Object_14363D7A0_2;
struct Object_14363CED0;
struct Object_14363CED0_1;
struct Object_14363CED0
{
    long long _unk0x00[2];
};
struct Object_14363CED0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_000000014363D7A0(Object_14363D7A0*, void*, long long*, Object_14363D7A0_2*, Object_14363D7A0_1*);   // 0x000000014363D7A0
void sub_0000000143660AC0(int, void*);   // 0x0000000143660AC0

struct SehView_14363CED0
{
    char _unk0x00[8];
    void* p08;                          // 0x08
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    int n50;                            // 0x50
};
extern "C" void* _exception_info();
struct _EXCEPTION_POINTERS;
#define GetExceptionInformation (struct _EXCEPTION_POINTERS *)_exception_info
int sub_0000000143660B70(_EXCEPTION_POINTERS*, void*, int, int, void*);   // 0x0000000143660B70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014363CED0
int sub_000000014363CED0(Object_14363CED0_1* pArg1, void* pArg2, void* pArg3)
{
    _EXCEPTION_POINTERS* pException;
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (;;)
    {
        __try
        {
            Object_14363CED0 tLocal3;
        nLocal1 = sub_000000014363D7A0((Object_14363D7A0*)pArg1, pArg2, (long long*)pArg3, (Object_14363D7A0_2*)(&tLocal3), 0);
        sub_0000000143660AC0(nLocal2, pArg1->p08);
        break;
        }
        __except (pException = GetExceptionInformation(), sub_0000000143660B70(pException, ((SehView_14363CED0*)pArg1)->p48, ((SehView_14363CED0*)pArg1)->n50, ++nLocal2, pArg1->p08))
        {
            Sleep(500);
        }
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
        D2_ASSERT_TEXT(nLocal2 < 3, "attempt < _casExceptionMaxAttempts");
    }
    return nLocal1;
}
