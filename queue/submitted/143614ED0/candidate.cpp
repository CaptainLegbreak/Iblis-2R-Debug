// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143614E90;
struct Object_143614ED0;
struct Object_143614ED0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void* sub_00000001436143C0(void*, int);   // 0x00000001436143C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143614E90(Object_143614E90*);   // 0x0000000143614E90
void* sub_000000014361E160(void*);   // 0x000000014361E160
namespace tact { namespace FreeSpaceTable {
bool IsInitialized(int*);   // 0x0000000143638200
} }

// 0x0000000143614ED0
void* sub_0000000143614ED0(Object_143614ED0* pArg1)
{
    if (!sub_0000000143614E90((Object_143614E90*)pArg1))
    {
        return 0;
    }
    void* pLocal1 = sub_000000014361E160(sub_00000001436143C0(&pArg1->n60, 1));
#line 793 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(tact::FreeSpaceTable::IsInitialized((int*)pLocal1), "pidTable->IsInitialized()");
    return pLocal1;
}
