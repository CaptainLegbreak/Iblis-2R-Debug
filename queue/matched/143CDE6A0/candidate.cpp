// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143CDE6A0;
struct Object_143CDE6A0_1;
struct Object_143CDE6A0_1
{
    char _unk0x00[0x18];
    Object_143CDE6A0* p18;                  // 0x18
};
struct Object_143CDE6A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_143CDE6A0_1* p28;                // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x3];
    int n224;                               // 0x224
    unsigned char n228;                     // 0x228
    char _unk0x229[0x5];
    unsigned char n22E;                     // 0x22E
    char _unk0x22F[0x9];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF7];
    int n330;                               // 0x330
    char _unk0x334[0x4];
    unsigned char n338;                     // 0x338
};

extern char g_00000001485D86C0[];   // 0x00000001485D86C0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void* sub_0000000143CE5410(void*);   // 0x0000000143CE5410
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00
void sub_00000001453BE5D0(void*, void*);   // 0x00000001453BE5D0

// 0x0000000143CDE6A0
void* sub_0000000143CDE6A0(Object_143CDE6A0* pArg1, Object_143CDE6A0_1* pArg2)
{
    sub_00000001453BE5D0(pArg1, sub_0000000144FBAF00());
    pArg1->p00 = g_00000001485D86C0;
    pArg1->p18 = (void*)"OnlinePrefix";
    pArg1->p20 = (void*)"OfflinePrefix";
    pArg1->p28 = pArg2;
    sub_0000000140504A10(&pArg1->n30);
    sub_0000000140504A10(&pArg1->n128);
    pArg1->n220 = 1;
    pArg1->n224 = 0;
    __stosb((unsigned char*)(&pArg1->n228), 0, 6);
    VectorConstructorIterator(&pArg1->n228, 2, 3, (void(*)(void*))sub_0000000143CE5410);
    __stosb((unsigned char*)(&pArg1->n22E), 0, 6);
    VectorConstructorIterator(&pArg1->n22E, 2, 3, (void(*)(void*))sub_0000000143CE5410);
    sub_0000000140504A10(&pArg1->n238);
    pArg1->n330 = 0;
    sub_0000000140504A10(&pArg1->n338);
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
    D2_ASSERT_TEXT(!pArg1->p28->p18, "m_terrorZones.events == nullptr");
    pArg1->p28->p18 = pArg1;
    return pArg1;
}
