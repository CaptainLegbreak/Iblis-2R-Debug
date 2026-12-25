// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_14036AB20;
struct Object_14036AB20
{
    char _unk0x00[0xEEB];
    unsigned char nEEB;                 // 0xEEB
    char _unk0xEEC[0x521];
    unsigned char n140D;                // 0x140D
    char _unk0x140E[0x103];
    unsigned char n1511;                // 0x1511
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_0000000142AB9590(unsigned char);   // 0x0000000142AB9590
void sub_0000000142AB95B0(void*);   // 0x0000000142AB95B0
void sub_0000000142AB95E0();   // 0x0000000142AB95E0

// 0x000000014036AB20
void sub_000000014036AB20()
{
    sub_0000000142AB9590(0);
    void* pLocal1 = &((Object_14036AB20*)GetGlobalInitParams())->n140D;
#line 5581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT((((Object_14036AB20*)GetGlobalInitParams())->nEEB || !bcIsStrNullOrEmpty((char*)pLocal1)), "GetGlobalInitParams().perftestNoStats || !bcIsStrNullOrEmpty(perftestOut)");
    sub_0000000142AB95B0(pLocal1);
    if (!((Object_14036AB20*)GetGlobalInitParams())->n1511)
    {
        sub_0000000142AB95E0();
    }
}
