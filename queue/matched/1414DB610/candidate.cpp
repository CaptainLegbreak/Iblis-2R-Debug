// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DB610;
struct Object_1414DB610_1;
struct Object_1414DB610_1
{
    void* _unk0x00[2];
};
struct Object_1414DB610
{
    void* _unk0x00[2];
};

extern void* g_0000000145F5A8B8;   // 0x0000000145F5A8B8
void* sub_00000001412BEF50(void*, void*);   // 0x00000001412BEF50
void* sub_00000001414C2460(void*);   // 0x00000001414C2460
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
bool sub_00000001414DCBC0(void*, void*);   // 0x00000001414DCBC0
void sub_00000001414DCFA0(void*, void*);   // 0x00000001414DCFA0
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
void sub_00000001414DE010(char*, long long);   // 0x00000001414DE010
void* sub_00000001418694E0(void*);   // 0x00000001418694E0
void* sub_00000001418696B0(void*);   // 0x00000001418696B0

// 0x00000001414DB610
void sub_00000001414DB610(void** pArg1, void* pArg2)
{
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    void* pLocal1 = sub_00000001418694E0(*pArg1);
    while (sub_00000001414DCBC0(pLocal1, g_0000000145F5A8B8))
    {
        Object_1414DB610 tLocal2;
        sub_00000001414C2460(&tLocal2);
        sub_00000001414DE010((char*)(&tLocal2), (long long)pLocal1);
        Object_1414DB610_1 tLocal3;
        Object_1414DB610_1* pLocal4 = &tLocal3;
        sub_00000001414DCFA0(pArg2, sub_00000001412BEF50(pLocal4, &tLocal2));
        void* pLocal5 = sub_00000001418696B0(pLocal1);
        pLocal1 = pLocal5;
        sub_00000001414DDDB0(&tLocal2);
    }
}
