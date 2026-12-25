// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct Object_1430EFF40;
struct Object_1430EFF40
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

// 0x00000001430EFF40
void* sub_00000001430EFF40(void* pArg1, Object_1430EFF40* pArg2)
{
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
    D2_ASSERT_MESSAGE(false, "The bloom pass is not expected to be used externally.");
    pArg2->n00 = 0;
    __stosb((unsigned char*)(&pArg2->n04), 0, 8);
    pArg2->n0C = 0;
    pArg2->n0D = 0;
    return pArg2;
}
