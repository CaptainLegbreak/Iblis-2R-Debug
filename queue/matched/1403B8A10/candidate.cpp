// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403B8A10;
struct Object_1403C3030;
struct Object_1403C3640_1;
struct Tree_140AA18E0;
struct sub_00000001403BB7C0_State;
struct Object_1403B8A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
};
struct sub_00000001403BB7C0_State
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};

extern char g_0000000149D30580[];   // 0x0000000149D30580
void* sub_00000001403C0030(void*, void*);   // 0x00000001403C0030
bool sub_00000001403C0120(void*, void*);   // 0x00000001403C0120
void* sub_00000001403C0170(Tree_140AA18E0*, void*);   // 0x00000001403C0170
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0
void* sub_00000001403C3030(Object_1403C3030*, void*, void*);   // 0x00000001403C3030
void sub_00000001403C3640(Object_1403C3640_1*, void*);   // 0x00000001403C3640

// 0x00000001403B8A10
void sub_00000001403B8A10(Object_1403B8A10* pArg1, long long nArg2)
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    if (!pLocal1->n00)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg2; ++nLocal2)
        {
            sub_00000001403C3640((Object_1403C3640_1*)g_0000000149D30580, &pArg1[nLocal2]);
        }
        return;
    }
    Object_1403C3030* pLocal3 = (Object_1403C3030*)(&pLocal1->n90);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nArg2; ++nLocal4)
    {
        Object_1403B8A10* pLocal5 = &pArg1[nLocal4];
        void* pLocal6;
        void* pLocal7 = sub_00000001403C3030(pLocal3, &pLocal6, &pLocal5->n00);
        void* pLocal8;
        void* pLocal9 = sub_00000001403C2DE0(pLocal3, &pLocal8);
        if (sub_00000001403C0120(pLocal7, pLocal9))
        {
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugConsole.cpp"
            D2_ASSERT_TEXT(!"Trying to register a duplicate command name!", "!\"Trying to register a duplicate command name!\"");
            continue;
        }
        sub_00000001403C0030(sub_00000001403C0170((Tree_140AA18E0*)pLocal3, &pLocal5->n00), pLocal5);
    }
}
