// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143CC7010;
struct Object_143CC7010_1;
struct Object_143CC7010_1
{
    char _unk0x00[0x18];
    Object_143CC7010* p18;                  // 0x18
};
struct Object_143CC7010
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB557];
    unsigned char nB580;                    // 0xB580
    char _unk0xB581[0x657];
    unsigned char nBBD8;                    // 0xBBD8
    char _unk0xBBD9[0x17];
    void* pBBF0;                            // 0xBBF0
    unsigned char nBBF8;                    // 0xBBF8
    char _unk0xBBF9[0x7];
    void* pBC00;                            // 0xBC00
    unsigned char nBC08;                    // 0xBC08
    char _unk0xBC09[0x2340F];
    unsigned char n2F018;                   // 0x2F018
    char _unk0x2F019[0x1F];
    unsigned char n2F038;                   // 0x2F038
    unsigned char n2F039;                   // 0x2F039
    char _unk0x2F03A[0x6];
    void* p2F040;                           // 0x2F040
    unsigned char n2F048;                   // 0x2F048
    unsigned char n2F049;                   // 0x2F049
    unsigned char n2F04A;                   // 0x2F04A
    char _unk0x2F04B[0xFE];
    unsigned char n2F149;                   // 0x2F149
    unsigned char n2F14A;                   // 0x2F14A
    char _unk0x2F14B[0x105];
    Object_143CC7010_1* p2F250;             // 0x2F250
    void* p2F258;                           // 0x2F258
};

extern unsigned char g_00000001485CCE2A;   // 0x00000001485CCE2A
extern unsigned char g_00000001485CCE2B;   // 0x00000001485CCE2B
extern void* g_00000001485CD418;   // 0x00000001485CD418
extern char g_00000001485D6628[];   // 0x00000001485D6628
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_0000000143CD1D00(void*);   // 0x0000000143CD1D00
void* sub_0000000143CD5120(void*);   // 0x0000000143CD5120
void* sub_0000000143CD5150(void*);   // 0x0000000143CD5150
void* sub_0000000143CD59E0(void*);   // 0x0000000143CD59E0
void* sub_0000000143CD5B20(void*);   // 0x0000000143CD5B20
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00
void sub_0000000145392FE0(void*, void*);   // 0x0000000145392FE0

// 0x0000000143CC7010
void* sub_0000000143CC7010(Object_143CC7010* pArg1, Object_143CC7010_1* pArg2, void* pArg3)
{
    sub_0000000145392FE0(pArg1, sub_0000000144FBAF00());
    pArg1->p00 = g_00000001485D6628;
    pArg1->p18 = (void*)-1;
    pArg1->p20 = (void*)-1;
    sub_0000000143CD5120(&pArg1->n28);
    sub_0000000143CD5150(&pArg1->nB580);
    sub_0000000143CD5E70(&pArg1->nBBD8);
    pArg1->pBBF0 = nullptr;
    pArg1->nBBF8 = 0;
    pArg1->pBC00 = nullptr;
    VectorConstructorIterator(&pArg1->nBC08, 0x70D0, 5, (void(*)(void*))sub_0000000143CD5B20);
    sub_0000000143CD59E0(&pArg1->n2F018);
    pArg1->n2F038 = 0;
    pArg1->n2F039 = 0;
    pArg1->p2F040 = g_00000001485CD418;
    pArg1->n2F048 = 0;
    pArg1->n2F049 = g_00000001485CCE2A;
    __stosb((unsigned char*)(&pArg1->n2F04A), 0, 255);
    pArg1->n2F149 = g_00000001485CCE2B;
    __stosb((unsigned char*)(&pArg1->n2F14A), 0, 255);
    pArg1->p2F250 = pArg2;
    pArg1->p2F258 = pArg3;
    if (0)
        sub_0000000143CD1D00(&pArg1->p2F258);
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp"
    D2_ASSERT_TEXT(!pArg1->p2F250->p18, "m_leaderboardInterface.events == nullptr");
    pArg1->p2F250->p18 = pArg1;
    return pArg1;
}
