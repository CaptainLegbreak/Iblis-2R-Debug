// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;
struct Object_140CEE490;
#pragma pack(push, 1)
struct Object_140CEE490
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int a05[2];
    char _unk0x0D[0x3];
};
#pragma pack(pop)

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void GAME_SendDebugData(void*, void*, int, int, int);   // 0x0000000140DAA7F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CEE490
int Handle_CCMD_DEBUGDATAREQUEST(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 7878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CEE490 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    int nLocal2 = tLocal1.a05[1];
    int nLocal3 = tLocal1.a05[0];
    void* pLocal4 = UnitGetClient((UNIT*)pArg2);
    GAME_SendDebugData(pArg1, pLocal4, tLocal1.n01, nLocal3, nLocal2);
    return 0;
}
