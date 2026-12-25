// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum
{
    InvalidRetryToken = 0,
};
struct Object_143587280;
struct Object_143587280_1;
struct Object_143587280_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143587280
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* GetAllocator();   // 0x0000000143537290
void sub_00000001435899E0(void*, void*);   // 0x00000001435899E0
bool sub_000000014358A2F0(void*, void*);   // 0x000000014358A2F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014358A550(void*, void*);   // 0x000000014358A550

// 0x0000000143587280
void sub_0000000143587280(Object_143587280* pArg1, int retryToken)
{
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT(retryToken != InvalidRetryToken);
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n168);
    Object_143587280_1* iter = (Object_143587280_1*)sub_000000014358A550(&pArg1->n170, &retryToken);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    if (!BC_VERIFIED(iter, "iter"))
    {
        sub_0000000140A26BD0(&pLocal1);
        return;
    }
    void** pLocal2 = (void**)(&iter->n08);
    if (*pLocal2)
        sub_00000001435899E0(GetAllocator(), *pLocal2);
    bool erased = sub_000000014358A2F0(&pArg1->n170, &retryToken);
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT(erased);
    if (0)
        sub_00000001408D5890(&erased);
    sub_0000000140A26BD0(&pLocal1);
}
