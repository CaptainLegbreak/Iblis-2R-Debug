// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

enum
{
    MaxFontRemappings = 16,
};
struct Object_141694210;
struct Object_141694210_1;
struct Object_141694210_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141694210
{
    int sub_0000000141694210(int nArg2, int nArg3);
    char _unk0x00[0x88];
    Object_141694210_1 at88[1];             // 0x88
    char _unk0x94[0xB4];
    int m_fontRemappingCount;               // 0x148
};

void sub_00000001416946A0(void*, void*);   // 0x00000001416946A0

// 0x0000000141694210
int Object_141694210::sub_0000000141694210(int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\LanguageFontRemapper.cpp"
    D2_ASSERT_MESSAGE(m_fontRemappingCount <= MaxFontRemappings, "Too many font remappings, this is FATAL.");
    for (int nLocal2 = 0; nLocal2 < this->m_fontRemappingCount; ++nLocal2)
    {
        if (this->at88[nLocal2].n00 == nArg3 && this->at88[nLocal2].n08 == nArg2)
        {
            nLocal1 = this->at88[nLocal2].n04;
            if (nLocal2 != 0)
                sub_00000001416946A0(&this->at88[nLocal2 - 1], &this->at88[nLocal2]);
            break;
        }
    }
    return nLocal1;
}
