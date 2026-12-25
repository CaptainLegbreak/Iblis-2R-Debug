// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80

// one object in the frame
struct Group_140C7A2A0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned short nLocal3;
    int nLocal4;
};

// 0x0000000140C7A2A0
void D2GAME_PACKETS_SendPacket0x7B(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6)
{
#line 3217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg4 < DataTablesGetNumSkills(nArg1) && DataTablesGetNumSkills(nArg1) <= 0x8000, "nSkill < DataTablesGetNumSkills(ver) && DataTablesGetNumSkills(ver) <= 0x8000");
    Group_140C7A2A0_1 tGroup1;
    tGroup1.nLocal1 = 123;
    tGroup1.nLocal2 = nArg3;
    tGroup1.nLocal3 = (unsigned short)(*(unsigned short*)&nArg4 & 0xFFF);
    tGroup1.nLocal4 = nArg6;
    if (nArg5)
    {
        tGroup1.nLocal3 = (unsigned short)(tGroup1.nLocal3 | 0x8000);
    }
    D2GAME_PACKETS_SendPacket(pArg2, (long long)(&tGroup1.nLocal1), 8);
}
