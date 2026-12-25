// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1419EB5E0;
struct Object_1419EB5E0
{
    char _unk0x00[0x4060];
    unsigned char n4060;                    // 0x4060
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001419ED440(void*, void*);   // 0x00000001419ED440
bool sub_00000001419EEB50(void*, void*);   // 0x00000001419EEB50
void* sub_00000001419EEC90(void*, void*);   // 0x00000001419EEC90
void* sub_00000001419F2990(void*, void*);   // 0x00000001419F2990
void* sub_00000001419F2E10(void*, void*, void*);   // 0x00000001419F2E10

// 0x00000001419EB5E0
void sub_00000001419EB5E0(Object_1419EB5E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n4060;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4;
    void* pLocal5 = sub_00000001419F2E10(pLocal1, &pLocal4, &tLocal2);
    void* pLocal6 = &pArg1->n4060;
    void* pLocal7;
    void* pLocal8 = sub_00000001419F2990(pLocal6, &pLocal7);
    bool bLocal9 = sub_00000001419EEB50(pLocal5, pLocal8);
    FreeBuffer(tLocal2);
    if (bLocal9)
    {
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DebugConnection\\DebugConnection.cpp"
        D2_ASSERT_TEXT(!"Trying to register a duplicate function name!", "!\"Trying to register a duplicate function name!\"");
        return;
    }
    void* pLocal10 = &pArg1->n4060;
    Buffer tLocal11;
    unsigned char nLocal12;
    sub_00000001403353E0(&tLocal11, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal12));
    sub_00000001419ED440(sub_00000001419EEC90(pLocal10, &tLocal11), pArg3);
    FreeBuffer(tLocal11);
}
