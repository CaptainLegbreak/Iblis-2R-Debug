// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_142E8B270;
struct Object_142E8B270
{
    void sub_0000000142E8B270(float fArg2);
    float f00;                              // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    unsigned char n28;                      // 0x28
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
float sub_0000000142E703A0(float, float, float);   // 0x0000000142E703A0
bool sub_0000000142E8C770(float, float, float);   // 0x0000000142E8C770
bool sub_0000000142E94B50(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000142E94B50
float sub_0000000142EA7D60(float, float, float);   // 0x0000000142EA7D60
float sub_0000000142EA7DC0(float, float, float);   // 0x0000000142EA7DC0

// 0x0000000142E8B270
void Object_142E8B270::sub_0000000142E8B270(float fArg2)
{
    if (this->f18 > 0.0f)
    {
        this->f14 += fArg2;
        float fLocal1 = 1.0f;
        float fLocal2 = 0.0f;
        float fLocal3 = this->f14 / this->f18;
        float fLocal4 = *(float*)sub_00000001404ED230(&fLocal3, &fLocal2, &fLocal1);
        switch (Byte(this->n28))
        {
        case Byte(0):
            this->f00 = sub_000000014057FE60(this->f0C, this->f10, fLocal4);
            break;
        case Byte(1):
            this->f00 = sub_0000000142EA7D60(this->f0C, this->f10, fLocal4);
            break;
        case Byte(2):
            this->f00 = sub_0000000142EA7DC0(this->f0C, this->f10, fLocal4);
            break;
        case Byte(3):
            this->f00 = sub_0000000142E703A0(this->f0C, this->f10, fLocal4);
            break;
        default:
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
            D2_ASSERT_ARGS(0, "false", "\"Unknown Easing Function '%u'!\"", sub_0000000142E94B50, "Unknown Easing Function '%u'!", this->n28);
            this->f00 = this->f10;
        }
        if (sub_0000000142E8C770(this->f0C, this->f10, this->f00))
        {
            this->f14 = 0.0f;
            this->f18 = 0.0f;
            this->n28 = 0;
            if (this->f10 >= 1.0f)
            {
                this->f20 = 0.0f;
                this->f24 = 0.4f;
            }
        }
    }
    if (this->f24 > 0.0f)
    {
        this->f20 += fArg2;
        float fLocal5 = 1.0f;
        float fLocal6 = 0.0f;
        float fLocal7 = this->f20 / this->f24;
        this->f1C = sub_000000014057FE60(0.0f, 1.0f, *(float*)sub_00000001404ED230(&fLocal7, &fLocal6, &fLocal5));
        if (this->f1C == 1.0f)
        {
            this->f20 = 0.0f;
            this->f24 = 0.0f;
        }
    }
}
