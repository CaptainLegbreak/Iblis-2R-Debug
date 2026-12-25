// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14360F090;
struct Object_14360F090_1;
struct Object_14360F090_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    unsigned char n2E;                      // 0x2E
    char _unk0x2F[0x41];
};
struct Object_14360F090
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_14360F090_1* p28;                // 0x28
};

bool sub_0000000143611000(void*);   // 0x0000000143611000

// 0x000000014360F090
void sub_000000014360F090(Object_14360F090* pArg1)
{
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(!sub_0000000143611000(&pArg1->n10), "!bcTryLockMutex(cacheMutex)");
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        Object_14360F090_1* pLocal2 = &pArg1->p28[(unsigned long long)nLocal1];
        if (pLocal2->n2C)
        {
            if (pLocal2->n2E)
                pLocal2->n2D = 1;
            else
            {
                pLocal2->p08 = nullptr;
                pLocal2->p10 = nullptr;
                pLocal2->n28 = 0;
                pLocal2->n2C = 0;
            }
        }
    }
}
