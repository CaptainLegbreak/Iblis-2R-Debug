// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5E0;
struct Object_1414E8230;
struct Object_1414E8230_1;
struct Object_141532420;
struct Object_1414E8230_1
{
    void* _unk0x00[2];
};
struct Object_1414E8230
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
    unsigned char n50;                      // 0x50
    char _unk0x51[0x9];
    short n5A;                              // 0x5A
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
};

void* sub_000000014035E1B0(Object_14035E5E0*);   // 0x000000014035E1B0
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414DE170(void*);   // 0x00000001414DE170
void* sub_00000001414DE1A0(void*, void*);   // 0x00000001414DE1A0
void* sub_00000001414F4780(void**, void*);   // 0x00000001414F4780
void* sub_00000001414F7F70(void*, void*, void*, int);   // 0x00000001414F7F70
void* sub_0000000141532420(Object_141532420*);   // 0x0000000141532420
bool sub_0000000141532460(void*, void*);   // 0x0000000141532460

// 0x00000001414E8230
void sub_00000001414E8230(Object_1414E8230* pArg1, void* pArg2)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
    D2_ASSERT_TEXT(sub_0000000141532460(pArg2, (void*)"filename"), "jsonComponent.HasMember(\"filename\")");
    sub_000000014060AA30(&pArg1->n60, sub_000000014035E1B0((Object_14035E5E0*)sub_00000001414F4780((void**)pArg2, (void*)"filename")));
    void* pLocal1 = sub_0000000141532420((Object_141532420*)sub_000000014149D1E0());
    Object_1414E8230_1 tLocal2;
    sub_00000001414DE1A0(&pArg1->n50, sub_00000001414F7F70(pLocal1, &tLocal2, &pArg1->n60, 1));
    sub_00000001414DE170(&tLocal2);
    pArg1->n4F = 3;
    pArg1->n5A = 5;
    sub_0000000141035170(pArg2);
}
