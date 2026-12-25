// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403CE330;
struct Object_1403CE330
{
    void* sub_00000001403CE330(long long nArg2);
    char _unk0x00[0x18];
    int* stackTop_;                         // 0x18
    int* p20;                               // 0x20
};

// 0x00000001403CE330
void* Object_1403CE330::sub_00000001403CE330(long long nArg2)
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT(stackTop_);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT_TEXT(nArg2 << 2 <= (char*)this->p20 - (char*)this->stackTop_, "static_cast<std::ptrdiff_t>(sizeof(T) * count) <= (stackEnd_ - stackTop_)");
    int* pLocal1 = this->stackTop_;
    this->stackTop_ = &this->stackTop_[nArg2];
    return pLocal1;
}
