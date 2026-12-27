// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;
struct Object_143FBECA0;
struct D2MonStatsTxt;
struct Object_143FBECA0
{
    int n00;                            // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned short sub_0000000140488EF0(int);   // 0x0000000140488EF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409FD1D0(UNIT*, int);   // 0x00000001409FD1D0
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_0000000141610DE0(void*, void*, void*, void*, int);   // 0x0000000141610DE0
int sub_0000000141611170(void*, void*, void*, int, void*, int);   // 0x0000000141611170
int sub_0000000143FBEED0(void*);   // 0x0000000143FBEED0

// 0x0000000143FBECA0
int sub_0000000143FBECA0(int nArg1, void* pArg2)
{
    int nLocal1 = 95;
    int nLocal2 = 5;
    nArg1 = ((Object_143FBECA0*)sub_0000000140352A80(&nArg1, &nLocal2, &nLocal1))->n00;
    int nLocal3 = sub_0000000140367E00();
    void* pLocal4 = sub_000000014039CEC0(nLocal3);
    int nLocal5 = sub_00000001409FD1D0((UNIT*)pLocal4, !sub_000000014036B040());
    if (nLocal5 <= 0)
    {
        nLocal5 = sub_0000000143FBEED0(pLocal4);
        if (nLocal5 > 0)
        {
            int nLocal6;
            sub_0000000140AEEEB0((UNIT*)pLocal4, UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp", 130), &nLocal6, -1, 1);
            if (nLocal6 != 13)
            {
                nLocal5 = 0;
            }
        }
    }
    short nLocal7 = (short)sub_0000000140488EF0(nLocal3);
    D2MonStatsTxt* statsTable = (D2MonStatsTxt*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pLocal4), nLocal7);
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(statsTable, "statsTable");
    if (nLocal5)
    {
        return sub_0000000141611170(pArg2, (void*)128, sub_0000000140F44550(0x2779), nLocal5, sub_00000001404D02D0(sub_0000000140F44550(statsTable->n36)), nArg1);
    }
    return sub_0000000141610DE0(pArg2, (void*)128, sub_0000000140F44550(0x2778), sub_00000001404D02D0(sub_0000000140F44550(statsTable->n36)), nArg1);
}
