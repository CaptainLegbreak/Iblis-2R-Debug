// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

enum
{
    MaxFontInfos = 24,
};
struct Object_141694330;
struct Object_141694330_1;
struct Object_141694330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_141694330
{
    bool sub_0000000141694330(int nArg2, int nArg3);
    char _unk0x00[0x14C];
    Object_141694330_1 at14C[1];            // 0x14C
    char _unk0x154[0xB8];
    int m_fontLoadingInfoCount;             // 0x20C
};
#pragma pack(pop)

// 0x0000000141694330
bool Object_141694330::sub_0000000141694330(int nArg2, int nArg3)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\LanguageFontRemapper.cpp"
    D2_ASSERT_MESSAGE(m_fontLoadingInfoCount <= MaxFontInfos, "Too many loading font infos, this is FATAL.");
    for (int nLocal3 = 0; nLocal3 < this->m_fontLoadingInfoCount; ++nLocal3)
    {
        if (this->at14C[nLocal3].n00 == nArg2)
        {
            nLocal2 = 1;
            if (this->at14C[nLocal3].n04 == nArg3)
            {
                bLocal1 = true;
                break;
            }
        }
    }
    if (!nLocal2)
        bLocal1 = true;
    return bLocal1;
}
