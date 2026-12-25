// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_14147F310;
struct Object_14147F310
{
    void* _unk0x00[2];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_00000001414806A0(void*);   // 0x00000001414806A0
int sub_0000000141480710(int, int, int, void*, void*, void*);   // 0x0000000141480710
void* sub_000000014148EC50(void*, int);   // 0x000000014148EC50
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030

// 0x000000014147F310
int sub_000000014147F310(void* attackerUnit, void* pArg2, void* pArg3)
{
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
    D2_ASSERT(attackerUnit != nullptr);
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg2, nullptr), "attackerInstance != nullptr");
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg3, nullptr), "victimInstance != nullptr");
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    void* pLocal3 = sub_000000014148EC50(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3)));
    void* pLocal4 = sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    void* pLocal5 = sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3)));
    void* pLocal6 = sub_00000001414806A0(attackerUnit);
    Object_14147F310 tLocal7;
    sub_000000014113DD30(pLocal2, &tLocal7, pLocal6, 1, 0);
    int nLocal8 = sub_000000014067AF70(&tLocal7) ? sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal7)) : sub_000000014066A710(g_0000000145C6B138);
    int nLocal9 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3));
    int nLocal10 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    int nLocal11 = sub_0000000141480710(nLocal10, nLocal9, nLocal8, pLocal3, pLocal4, pLocal5);
    int nLocal12 = nLocal11;
    sub_0000000140679190(&tLocal7);
    return nLocal12;
}
