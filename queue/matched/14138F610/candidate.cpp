// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14138F610;
struct Object_14138F610_1;
struct Object_14138F610_2;
struct Object_14138F610_3;
struct Object_14138F610_4;
struct Object_14138F610_5;
struct Object_14138F610_6;
struct Object_14138F610_6
{
    char _unk0x00[0x8];
};
struct Object_14138F610_5
{
    char _unk0x00[0xC];
};
struct Object_14138F610_4
{
    char _unk0x00[0xC];
};
struct Object_14138F610_3
{
    char _unk0x00[0x40];
};
#pragma pack(push, 1)
struct Object_14138F610_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    Object_14138F610_3 tC0;                 // 0xC0
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    Object_14138F610_4 t104;                // 0x104
    Object_14138F610_5 t110;                // 0x110
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    Object_14138F610_6 t124;                // 0x124
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14138F610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    Object_14138F610_6 t0C;                 // 0x0C
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    Object_14138F610_3 tD0;                 // 0xD0
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3];
    Object_14138F610_4 t114;                // 0x114
    Object_14138F610_5 t120;                // 0x120
};
#pragma pack(pop)
struct Object_14138F610
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_14138F610_1* p18;                // 0x18
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
void* sub_0000000141235770(void*, int);   // 0x0000000141235770
void* sub_0000000141384770(void*);   // 0x0000000141384770
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0

// 0x000000014138F610
void* sub_000000014138F610(Object_14138F610* pArg1, void* pArg2)
{
#line 6196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(&pArg1->n08), "unitInstance");
    bool bLocal1 = !pArg1->p18->n110;
    unsigned char* pLocal2 = GetInstance();
    void* pLocal3 = sub_000000014033DC20(&pArg1->p18->n18);
    int nLocal4 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal5 = pArg2;
    void* pLocal6 = sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(&pArg1->p18->n00)));
    int nLocal7 = sub_0000000142B833C0(pLocal2, pLocal6, pLocal5, nLocal4, pLocal3, bLocal1);
    void* pLocal8 = pArg1->p00;
    Object_14138F610_2* pLocal9 = (Object_14138F610_2*)sub_0000000141235770(pLocal8, nLocal7);
    sub_0000000140F67B60(&pLocal9->n00, &pArg1->p18->n18);
    pLocal9->tC0 = pArg1->p18->tD0;
    pLocal9->t104 = pArg1->p18->t114;
    pLocal9->t110 = pArg1->p18->t120;
    pLocal9->n100 = pArg1->p18->n110;
    pLocal9->t124 = pArg1->p18->t0C;
    pLocal9->n11C = 1;
    return sub_000000014119C960(&pLocal9->n130, &pArg1->n08);
}
