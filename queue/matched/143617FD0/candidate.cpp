// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617FD0;
struct Object_143617FD0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    int n78;                            // 0x78
};

void* sub_00000001410E12C0(void**, int);   // 0x00000001410E12C0
void* sub_00000001436143C0(void*, int);   // 0x00000001436143C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014361DD20(void*, void*, int);   // 0x000000014361DD20
void* sub_000000014361E160(void*);   // 0x000000014361E160
int sub_0000000143621840(void*);   // 0x0000000143621840
void* sub_0000000143621870(void*);   // 0x0000000143621870
namespace tact { namespace FreeSpaceTable {
bool IsInitialized(int*);   // 0x0000000143638200
} }

// 0x0000000143617FD0
int sub_0000000143617FD0(Object_143617FD0* pArg1)
{
    if (pArg1->n78 == -1)
    {
        return 0;
    }
    void* pLocal1 = sub_000000014361E160(sub_00000001436143C0(&pArg1->n60, 1));
#line 2108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(tact::FreeSpaceTable::IsInitialized((int*)pLocal1), "pidTable->IsInitialized()");
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)sub_0000000143621840(pLocal1);
    void* pLocal3 = sub_0000000143621870(pLocal1);
    void* pLocal4 = sub_00000001410E12C0((void**)(&pArg1->n70), 0);
    if (pLocal3 != pLocal4)
    {
        sub_000000014361DD20(&pArg1->n70, &pLocal3, 0);
    }
    if (nLocal2 < 1)
    {
        if (pLocal4 == pLocal3)
        {
            return 1;
        }
        else
        {
            return 2;
        }
    }
    else
    {
        if (nLocal2 == 1)
        {
            if (pLocal4 == pLocal3)
            {
                return 3;
            }
            else
            {
                return 4;
            }
        }
        else
        {
            return 5;
        }
    }
}
