// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436395E0;
struct Object_1436395E0
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436395E0
int sub_00000001436395E0(Object_1436395E0* pArg1, unsigned int nArg2, void* pArg3)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp"
    D2_ASSERT_TEXT(nArg2 >= 256, "dstLen >= casShmemLockNameSize");
    if (false)
    {
        sub_000000014041A880(&nArg2);
    }
    unsigned int nLocal1 = (unsigned int)strlen((const char*)pArg3);
    int nLocal2 = 255;
    unsigned char aLocal5[] = { 71, 108, 111, 98, 97, 108, 92, 0 };
    int nLocal3 = 7;
    unsigned int nLocal4 = nLocal1 + 7;
    if (nLocal4 > 255)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 50, "Container path '%s' is too long to support.", pArg3);
        return 19;
    }
    memcpy(pArg1, aLocal5, 7);
    memcpy(&pArg1->n07, pArg3, (unsigned long long)nLocal1);
    ((unsigned char*)pArg1)[nLocal4] = 0;
    return 0;
}
