// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C83A00;
struct Object_140C83A00_1;
struct Object_140C83A00_2;
struct Object_140C83A00_2
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Object_140C83A00_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C83A00
{
    char _unk0x00[0x4F0];
    Object_140C83A00_2 at4F0[1];            // 0x4F0
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140C82120(void*);   // 0x0000000140C82120

// 0x0000000140C83A00
void sub_0000000140C83A00(Object_140C83A00* hClient, int nArg2, unsigned int nArg3, int nArg4, int nArg5)
{
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C83A00* pLocal1 = hClient;
#line 2566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT((int)nArg3 >= -1 && (int)nArg3 < DataTablesGetNumSkills(((Object_140C83A00_1*)sub_0000000140C82120(pLocal1))->n106), "nSkill >= -1 && nSkill < DataTablesGetNumSkills(ClientGetGame(ptClient)->gameVersion)");
    pLocal1->at4F0[nArg2].n00 = (short)nArg3;
    pLocal1->at4F0[nArg2].n02 = (unsigned char)nArg4;
    pLocal1->at4F0[nArg2].n04 = nArg5;
}
