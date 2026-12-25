// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B82AD0;
struct Object_142B82AD0_1;
struct Object_142B82AD0_2;
struct Object_142CC32D0;
struct sub_000000014033A950_Object;
struct Object_142B82AD0_2
{
    char _unk0x00[0x36FD0];
    unsigned char n36FD0;                   // 0x36FD0
    char _unk0x36FD1[0x7];
    unsigned char n36FD8;                   // 0x36FD8
};
struct Object_142B82AD0_1
{
    void* _unk0x00[3];
};
struct Object_142B82AD0
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141062D50(void*, void*);   // 0x0000000141062D50
void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014143D620(void*, void*);   // 0x000000014143D620
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
bool sub_0000000142A5CAD0(void*, void*);   // 0x0000000142A5CAD0
void* sub_0000000142C57EB0(void*);   // 0x0000000142C57EB0
void* sub_0000000142CC32D0(Object_142CC32D0*);   // 0x0000000142CC32D0
void sub_0000000142CF5090(void*, void*);   // 0x0000000142CF5090
void sub_0000000143000E90(void*, void*);   // 0x0000000143000E90

// 0x0000000142B82AD0
void* sub_0000000142B82AD0(Object_142B82AD0_2* pArg1, void* pArg2, void* pArg3)
{
#line 4073 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(sub_0000000142A5CAD0(pArg3, nullptr), "skelAsset != nullptr");
    Object_142B82AD0 tLocal1;
    sub_0000000141062DC0(&tLocal1, nullptr);
    if (sub_0000000142CC32D0((Object_142CC32D0*)sub_000000014143DE40(pArg3)))
    {
        Object_142B82AD0_1 tLocal2;
        sub_0000000141068550(&tLocal1, sub_0000000142C57EB0(&tLocal2));
        sub_0000000141066BE0(&tLocal2);
        void* pLocal3;
        sub_0000000140339D20(&pLocal3, &pArg1->n36FD0);
        void* pLocal4 = &pArg1->n36FD8;
        sub_0000000142CF5090(pLocal4, &tLocal1);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        void* pLocal5 = sub_0000000141384520(&tLocal1);
        void* pLocal6;
        void* pLocal7 = &pLocal6;
        void* pLocal8 = sub_000000014143D620(pLocal7, pArg3);
        sub_0000000143000E90(pLocal5, pLocal8);
    }
    sub_0000000141062D50(pArg2, &tLocal1);
    sub_0000000141066BE0(&tLocal1);
    sub_00000001412C77D0(pArg3);
    return pArg2;
}
