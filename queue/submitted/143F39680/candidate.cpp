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

struct Buffer;
struct Object_14169F850;
struct Object_14169F8A0;
struct Object_143F15EF0;
struct Object_143F39680;
struct Object_143F39680
{
    char _unk0x00[0x2A0];
    Object_143F15EF0* p2A0;                 // 0x2A0
    void* p2A8;                             // 0x2A8
    Object_14169F8A0* p2B0;                 // 0x2B0
    void* p2B8;                             // 0x2B8
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
unsigned char sub_0000000143FAB800(void*, void*);   // 0x0000000143FAB800
unsigned char sub_0000000143FABA30(void**, void*, void*);   // 0x0000000143FABA30

// 0x0000000143F39680
void sub_0000000143F39680(Object_143F39680* pArg1)
{
    if (!
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2B8, "m_profileNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    unsigned char nLocal2 = 0;
    if (
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2B0, "m_profileDropdownWidget") && sub_000000014169F8A0(pArg1->p2B0))
    {
        Object_14169F8A0* pLocal3 = pArg1->p2B0;
        Buffer tLocal4;
        sub_000000014169F850((Object_14169F850*)pLocal3, &tLocal4);
        Buffer* pLocal5 = &tLocal4;
        void* pLocal6 = pArg1->p2A8;
        nLocal2 = sub_0000000143FABA30((void**)pLocal6, pLocal1, pLocal5);
        FreeBuffer(tLocal4);
    }
    else
    {
        void* pLocal7 = pArg1->p2A8;
        nLocal2 = sub_0000000143FAB800(pLocal7, pLocal1);
    }
    if (nLocal2 && 
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2A0, "m_parent"))
    {
        pArg1->p2A0->sub_0000000143F15EF0();
        sub_0000000143F38C30(pArg1);
    }
}
