// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143507BB0;
struct Object_143507BB0
{
    void sub_0000000143507BB0(unsigned int position);
    char _unk0x00[0x40];
    unsigned int n40;                       // 0x40
    unsigned int _size;                     // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    long long n50;                          // 0x50
    long long n58;                          // 0x58
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x0000000143507BB0
void Object_143507BB0::sub_0000000143507BB0(unsigned int position)
{
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0((char*)this - 16), "is_open()");
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT(position <= _size);
    if (position >= this->n40 && (unsigned long long)position < (unsigned long long)this->n40 + (this->n58 - (long long)sub_0000000140491150(&this->n48)))
    {
        this->n50 = (long long)sub_0000000140491150(&this->n48) + (unsigned long long)position - (unsigned long long)this->n40;
        return;
    }
    this->n50 = (long long)sub_0000000140491150(&this->n48);
    this->n58 = (long long)sub_0000000140491150(&this->n48);
    this->n40 = position;
}
