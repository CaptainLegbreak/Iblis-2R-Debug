// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct TerrorZoneLevelGroupTxt;
struct Object_143CE1710;
struct Object_143CE1710_1;
struct Object_143CE1710_2;
struct Object_143CE1710
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143CE1710_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143CE1710_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    unsigned int n14;                   // 0x14
};

TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char, int);   // 0x00000001409AF0D0
bool sub_0000000143CE3EB0(D2AssertSite*, const char*, const void*);   // 0x0000000143CE3EB0
// iblis: differs the variables are handed on by their address
void* sub_0000000143CE6100(void*);   // 0x0000000143CE6100
void* sub_0000000143CE6220(void*);   // 0x0000000143CE6220

// 0x0000000143CE1710
bool sub_0000000143CE1710(Object_143CE1710* pArg1, unsigned char nArg2)
{
    if (pArg1->n00 == E8())
    {
        unsigned int nLocal1 = 0;
        void* pLocal2 = &pArg1->n08;
        Object_143CE1710_1* pLocal3 = (Object_143CE1710_1*)sub_0000000143CE6100(pLocal2);
        void* pLocal4 = sub_0000000143CE6220(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_143CE1710_1*)(&pLocal3->n20))
        {
            void* pLocal5 = pLocal3;
            if (!sub_0000000143CE1710((Object_143CE1710*)pLocal5, nArg2))
            {
                return false;
            }
            ++nLocal1;
        }
        Object_143CE1710_2* levelGroupData = (Object_143CE1710_2*)sub_00000001409AF0D0(nArg2, pArg1->n04);
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
        D2_ASSERT_TEXT(levelGroupData, "levelGroupData");
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
        BC_ASSERT_HAND(levelGroupData->n14 > 0, (&c0 = *(Reported* const*)(&levelGroupData)), "levelGroupData->groupTotal > 0", "\"Somehow have a level group with no groupTotal.\"", sub_0000000143CE3EB0, "Somehow have a level group with no groupTotal.", &c0->n00);
        float fLocal7 = (float)nLocal1 / (float)levelGroupData->n14;
        float fLocal8 = (float)levelGroupData->n08 / 100.0f;
        if (0.0f >= fLocal8 || fLocal8 > fLocal7)
        {
            return false;
        }
    }
    return true;
}
