// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001409E2D30((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_144013D80;
struct Object_144013D80
{
    void sub_0000000144013D80(unsigned char enabled);
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x30];
    unsigned char n40;                      // 0x40
    unsigned char m_secondEnabled;          // 0x41
};

void sub_00000001415DAB40(void*);   // 0x00000001415DAB40
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415DAC90(void*);   // 0x00000001415DAC90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144013D80
void Object_144013D80::sub_0000000144013D80(unsigned char enabled)
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterOptionsPanel.cpp"
    if (BC_VERIFIED_MESSAGE(m_secondEnabled || enabled, "m_secondEnabled || enabled", "Cannot disable both toggle buttons."))
    {
        this->n40 = enabled;
        if (this->n40)
        {
            sub_00000001415DAC90(this->p08);
            return;
        }
        sub_00000001415DAB40(this->p08);
    }
}
