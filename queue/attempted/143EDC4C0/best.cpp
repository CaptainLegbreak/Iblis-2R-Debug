// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_143EDC4C0;
struct Object_143EDE670_Arg2;
struct Object_143EE4FD0;
struct sub_00000001415F2B80_Object;
struct Object_143EDE670_Arg2
{
    char _unk0x00[0x88];
};
struct Object_143EDC4C0
{
    char _unk0x00[0x88];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    Object_143EE4FD0* p178;                 // 0x178
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001415AC980(void*);   // 0x00000001415AC980
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void* sub_0000000143EDE670(void*, Object_143EDE670_Arg2, void*, void*);   // 0x0000000143EDE670
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143EDE920(void*, unsigned char);   // 0x0000000143EDE920
void* sub_0000000143EE1440(void*, void*);   // 0x0000000143EE1440
void sub_0000000143EE4FD0(Object_143EE4FD0*, unsigned char);   // 0x0000000143EE4FD0

// 0x0000000143EDC4C0
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object* pArg1)
{
    bool bLocal1 = false;
    pArg1->p178 = (Object_143EE4FD0*)sub_0000000143EE1440(pArg1, (void*)"OptionsTable");
    if (GetRenderingToHD())
        bLocal1 = sub_0000000140336790();
    else
    {
        pArg1->p168 = sub_00000001415B16D0(pArg1, (void*)"LeftPentagram");
        pArg1->p170 = sub_00000001415B16D0(pArg1, (void*)"RightPentagram");
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
        D2_ASSERT_TEXT(pArg1->p168 && pArg1->p170, "m_leftPentagram && m_rightPentagram");
        sub_0000000143EDE920(pArg1, 0);
        bLocal1 = true;
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"Previous Menu", (unsigned long long)sub_0000000140335370(&nLocal3));
        Object_143EDC4C0 tLocal4;
        sub_0000000143EDE670(pArg1, *(Object_143EDE670_Arg2*)sub_00000001415AC980(&tLocal4), nullptr, &tLocal2);
        FreeBuffer(tLocal2);
    }
    if (pArg1->p178 && bLocal1)
    {
        Object_143EE4FD0* pLocal5 = pArg1->p178;
        sub_0000000143EE4FD0(pLocal5, 1);
    }
    sub_00000001415B01F0(pArg1);
}
