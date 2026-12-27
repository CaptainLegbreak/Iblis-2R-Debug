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

struct Object_14073FE60;
struct D2SkillStrc;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14073FE60
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x7C];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
// iblis: differs the result is used here
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_00000001404DCB70(Unk_14010F420_UI*, unsigned long long, int const&);   // 0x00000001404DCB70
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
int sub_0000000140741EE0();   // 0x0000000140741EE0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x000000014073FE60
void sub_000000014073FE60(Object_14073FE60* pArg1)
{
    if (sub_0000000140336790() || pArg1->nB88 == 3)
        return;
    if (pArg1->nB88 == 0)
    {
        int nLocal1 = pArg1->nC0C;
        int nLocal2 = pArg1->nC08;
        UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
        D2SkillStrc* pLocal4 = (D2SkillStrc*)sub_00000001409D4A50(pLocal3, nLocal2, nLocal1);
        if (!pLocal4)
            return;
        int nLocal5;
        if (pArg1->nC0C != -1 && sub_00000001409D5080(pLocal4, nullptr, nullptr, nullptr, &nLocal5) && nLocal5 <= 0)
            return;
        int nLocal6 = sub_0000000140741EE0();
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        if (BC_VERIFIED(nLocal6 != 0, "targetSide != SkillSelectButtonSide::None"))
        {
            int nLocal7 = pArg1->nC08;
            if (nLocal6 == 1)
                nLocal7 |= 0x80000000;
            MSG_SendTwoDwords(60, nLocal7, pArg1->nC0C);
            sub_00000001404035E0(3, 0);
        }
        return;
    }
    int nLocal8 = sub_0000000140741EE0();
    if (nLocal8 == pArg1->nB88)
    {
        sub_00000001404035E0(3, 0);
        return;
    }
    Unk_14010F420_UI* pLocal9 = GetPropertyStore();
    sub_00000001404DCB70(pLocal9, 0x7D8F57E3857C067D, pArg1->nB88);
    if (nLocal8 == 0 && !sub_00000001404035B0(3, 0))
    {
        Unk_14010F420_UI* pLocal10 = GetPropertyStore();
        sub_000000014055F4C0(pLocal10, (void*)0x7D8F57E3857C067D);
    }
}
