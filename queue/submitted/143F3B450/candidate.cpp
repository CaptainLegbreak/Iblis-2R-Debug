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

struct Object_143F15EF0;
struct Object_143F3B450;
struct Object_143F3B450
{
    void sub_0000000143F3B450();
    char _unk0x00[0x2A0];
    Object_143F15EF0* m_parent;             // 0x2A0
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    unsigned char n2B8;                     // 0x2B8
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};

unsigned char sub_0000000143FABB80(void**, void*);   // 0x0000000143FABB80

// 0x0000000143F3B450
void Object_143F3B450::sub_0000000143F3B450()
{
    void* pLocal1 = this->p2A8;
    unsigned char nLocal2 = sub_0000000143FABB80((void**)pLocal1, &this->n2B8);
    if (nLocal2)
    {
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
        if (BC_VERIFIED(m_parent, "m_parent"))
            this->m_parent->sub_0000000143F15EF0();
    }
}
