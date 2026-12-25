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

struct Object_14074C0B0;
struct Object_1407715D0;
struct Object_143F2C360;
struct Object_143F2C360
{
    void sub_0000000143F2C360();
    char _unk0x00[0x170];
    void* m_viewModel;                      // 0x170
    char _unk0x178[0x10];
    Object_14074C0B0* m_goldToggle;         // 0x188
    Object_1407715D0* m_goldSlider;         // 0x190
    void* m_sliderText;                     // 0x198
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void sub_0000000143F2C1F0(void*, unsigned char);   // 0x0000000143F2C1F0
void sub_0000000143FB49E0(void*, unsigned char, int);   // 0x0000000143FB49E0
void sub_0000000143FB5220(void*, int);   // 0x0000000143FB5220

// 0x0000000143F2C360
void Object_143F2C360::sub_0000000143F2C360()
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    if (BC_VERIFIED(m_goldToggle && m_viewModel && m_goldSlider && m_sliderText, "m_goldToggle && m_viewModel && m_goldSlider && m_sliderText"))
    {
        bool bLocal1 = sub_000000014074C0B0(this->m_goldToggle);
        void* pLocal2 = this->m_viewModel;
        int nLocal3 = sub_00000001407715D0(this->m_goldSlider);
        sub_0000000143FB49E0(pLocal2, bLocal1, nLocal3);
        void* pLocal4 = this->m_viewModel;
        sub_0000000143FB5220(pLocal4, 1);
        sub_0000000143F2C1F0(this, bLocal1);
    }
}
