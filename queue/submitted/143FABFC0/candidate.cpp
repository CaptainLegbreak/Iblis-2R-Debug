// iblis: std:c++17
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

bool sub_00000001403AE7B0(D2AssertSite*, const char*, ...);   // 0x00000001403AE7B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE7B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_143FACA80;
struct Object_143FAD360;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FAD360
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0
void* sub_0000000143F27080(void*);   // 0x0000000143F27080
void sub_0000000143F2D9F0(void*, void*, int);   // 0x0000000143F2D9F0
void sub_0000000143F2DB90(void*, void*);   // 0x0000000143F2DB90
void* sub_0000000143FACA80(Object_143FACA80*);   // 0x0000000143FACA80
void* sub_0000000143FAD360(Object_143FAD360*, sub_000000014035B680_Arg, sub_000000014035B680_Arg, void*);   // 0x0000000143FAD360
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143FB1FE0(void*, void*);   // 0x0000000143FB1FE0

// 0x0000000143FABFC0
void sub_0000000143FABFC0(Object_143FACA80* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000143FACA80(pArg1);
    if (pLocal1)
    {
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
        if (BC_VERIFIED((unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal1), "ruleIndex < rules->size()"))
        {
            Object_143FAD360 tLocal2;
            ((UISystem*)sub_0000000143FAD360(&tLocal2, sub_000000014035B680_Arg((void*)"LootFilterOptionsPanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"TogglePanel", (void*)11), (void*)"LootFilterRuleDetailsPanel"))->Broadcast();
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
            void* pLocal3 = sub_0000000143F27080((void*)"LootFilterRuleDetailsPanel");
            if (pLocal3)
            {
                sub_0000000143F2D9F0(pLocal3, sub_0000000143FB1FE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2), 0);
                sub_0000000143F2DB90(pLocal3, sub_0000000143F1D4A0(pArg1));
            }
        }
        return;
    }
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    D2_ASSERT_MESSAGE(false, "Tried to open edit rule panel when tthere is no active loot filter profile");
}
