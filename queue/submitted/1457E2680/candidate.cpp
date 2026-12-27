// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
void* bcGetFileSize(void*);   // 0x0000000143791470
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2680
int sub_00000001457E2680(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    Buffer tLocal2;
    sub_00000001457E24F0(&tLocal2, pArg1, pArg2, 0);
    void* pLocal3;
    Class_1434F20F0_0(&pLocal3);
    int nLocal4 = sub_0000000143791140(&pLocal3, c_str(&tLocal2), 2, 0);
    if (sub_000000014033AD30(&nLocal4))
    {
        long long nLocal5 = (long long)bcGetFileSize(&pLocal3);
        bcCloseFile(&pLocal3);
#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp"
        D2_ASSERT_TEXT((unsigned long long)(unsigned int)(int)nLocal5 == nLocal5, "((uint64_t)((uint32_t)total_size)) == total_size");
        nLocal1 = (int)nLocal5;
    }
    int nLocal6 = nLocal1;
    sub_0000000143790650(&pLocal3);
    FreeBuffer(tLocal2);
    return nLocal6;
}
