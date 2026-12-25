// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[6];
    char n06;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1404E4E60;
struct Object_1404E4E60_1;
#pragma pack(push, 1)
struct Object_1404E4E60
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404E4E60_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};

unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
unsigned short sub_00000001404D63E0(unsigned short);   // 0x00000001404D63E0
bool sub_00000001404DC0F0(D2AssertSite*, const void*);   // 0x00000001404DC0F0
// iblis: differs the variables are handed on by their address
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001404E4E60
bool sub_00000001404E4E60(Object_1404E4E60* pArg1, Object_1404E4E60_1* pArg2, unsigned short nArg3)
{
    bool nLocal1 = 0;
    switch ((unsigned int)pArg1->n06)
    {
    case 0:
    case 1:
    case 6:
    {
        unsigned short nLocal2 = sub_00000001404D5E70(pArg1->n04);
        unsigned short nLocal3 = sub_00000001404D5E90(pArg1->n04);
        nLocal1 = nLocal2 == pArg2->n10 && (sub_00000001404D63E0(nLocal3) & nArg3 || (nLocal3 == 0xFFFF && !nArg3) || nArg3 == 0xF000);
        break;
    }
    case 2:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && !pArg2->n19 && !pArg2->n18;
        break;
    }
    case 3:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && !pArg2->n19 && pArg2->n18;
        break;
    }
    case 4:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && pArg2->n19 && !pArg2->n18;
        break;
    }
    case 5:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && pArg2->n19 && pArg2->n18;
        break;
    }
    default:
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        BC_ASSERT_HAND("Unknown command mapping type", (&c0 = *(const Reported*)pArg1), "\"Unknown command mapping type\"", "type", sub_00000001404DC0F0, &c0.n06);
    }
    switch (pArg1->n06)
    {
    case 6:
    {
        nLocal1 = (bool)(unsigned char)(nLocal1 & sub_00000001436F0B20_IsKeyDown(17) == 1);
    }
    }
    return nLocal1 && pArg1->n00 != 0xFFFF && pArg1->n00 < 69 && pArg1->n00 <= 223;
}
