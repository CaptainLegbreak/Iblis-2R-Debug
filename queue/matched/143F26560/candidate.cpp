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

struct Object_1415B01F0;
struct Object_1415B01F0
{
    void sub_0000000143F26560();
    char _unk0x00[0x168];
    void* m_parent;                         // 0x168
    void* p170;                             // 0x170
    void* m_itemsList;                      // 0x178
};

void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_0000000143F27010(void*, void*);   // 0x0000000143F27010
void* sub_0000000143F27080(void*);   // 0x0000000143F27080
void* sub_0000000143F27420(void*);   // 0x0000000143F27420
void sub_0000000143F27450(void*, void*);   // 0x0000000143F27450

// 0x0000000143F26560
void Object_1415B01F0::sub_0000000143F26560()
{
    sub_00000001415B01F0(this);
    this->m_parent = sub_0000000143F27080((void*)"LootFilterRuleDetailsPanel");
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterItemPanel.cpp"
    D2_ASSERT(m_parent);
    this->p170 = sub_0000000143F27420(this->m_parent);
    this->m_itemsList = sub_0000000143F27010(this, (void*)"ItemList");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterItemPanel.cpp"
    if (BC_VERIFIED(m_itemsList, "m_itemsList"))
    {
        void* pLocal1 = this->m_itemsList;
        void* pLocal2 = sub_0000000143F27420(this->m_parent);
        sub_0000000143F27450(pLocal1, pLocal2);
    }
}
