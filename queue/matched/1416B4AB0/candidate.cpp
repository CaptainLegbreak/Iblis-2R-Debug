// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416B4AB0;
struct Object_1416B4AB0_1;
struct Object_1416B4AB0_1
{
    char _unk0x00[0x28];
};
struct Object_1416B4AB0
{
    char _unk0x00[0x1080];
    Object_1416B4AB0_1 at1080[1];           // 0x1080
    char _unk0x10A8[0x26EC];
    int n3794;                              // 0x3794
    int n3798;                              // 0x3798
};

extern char g_0000000145FC659C[];   // 0x0000000145FC659C
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void* sub_00000001416B4DB0(void*);   // 0x00000001416B4DB0
int sub_00000001416B5C10(void*);   // 0x00000001416B5C10

// 0x00000001416B4AB0
void sub_00000001416B4AB0(Object_1416B4AB0* pArg1, void* pArg2)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\DropdownListWidget.cpp"
    D2_ASSERT_TEXT(!sub_00000001403C2DA0(pArg2) && sub_00000001403B8000(pArg2) <= (void*)250, "!states.empty() && states.size() <= MaxListItems");
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_00000001403B8000(pArg2) && nLocal1 < 250; ++nLocal1)
    {
        Erase(&pArg1->at1080[nLocal1], sub_00000001403B6430(pArg2, (void*)(long long)nLocal1));
    }
    pArg1->n3798 = -1;
    int nLocal2 = (int)sub_00000001403B8000(pArg2);
    pArg1->n3794 = *(int*)sub_0000000140618580(&nLocal2, g_0000000145FC659C);
    void* pLocal3 = sub_00000001416B4DB0(pArg1);
    if (pLocal3)
        sub_00000001416B4890(pArg1, sub_00000001416B5C10(pLocal3));
}
