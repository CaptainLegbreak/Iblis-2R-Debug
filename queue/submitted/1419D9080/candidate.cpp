// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419D9080;
struct Object_1419D9080_1;
struct Object_1419D9080_2;
struct Object_1419D9080_3;
struct Object_1419D9080_3
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_1419D9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1419D9080_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D9080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419DE770(void*, void*, void*, unsigned char);   // 0x00000001419DE770
void* sub_00000001419E1C50(void*);   // 0x00000001419E1C50
bool sub_00000001419E1EA0(void*);   // 0x00000001419E1EA0
void* sub_00000001419E20B0(void*);   // 0x00000001419E20B0
void* sub_00000001419E2A40(void*, void*, void*);   // 0x00000001419E2A40
void* sub_00000001419E3CF0(void*);   // 0x00000001419E3CF0

// 0x00000001419D9080
int sub_00000001419D9080(Object_1419D9080* hIndex, unsigned int nArg2)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419D9080* pLocal1 = hIndex;
    unsigned int nLocal2 = nArg2;
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(sub_00000001419E1EA0(&pLocal1->n18), "ptIndex->strTbl.empty()");
    Object_1419D9080_1 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_00000001419E20B0(&pLocal1->n00);
    void* pLocal7 = sub_00000001419E1C50(&pLocal1->n00);
    Object_1419D9080_2* pLocal8 = (Object_1419D9080_2*)sub_00000001419DE770(pLocal7, pLocal6, &nArg2, nLocal5);
    for (; (void*)pLocal8 != (void*)sub_00000001419E20B0(&pLocal1->n00) && pLocal8->n00 == nArg2; ++pLocal8)
    {
        if (nArg2 == nLocal2 && nArg2 > 0x202020A0)
        {
            char szLocal9[5];
            szLocal9[0] = (char)((signed char)(unsigned char)nArg2 != 32 ? (signed char)(unsigned char)nArg2 : 0);
            szLocal9[1] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 1) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 1) : 0);
            szLocal9[2] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 2) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 2) : 0);
            szLocal9[3] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 3) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 3) : 0);
            szLocal9[4] = 0;
            DebugTrace((char const*)"Duplicate code index '%s'", szLocal9);
        }
        ++nArg2;
    }
    Object_1419D9080* pLocal10 = pLocal1;
    Object_1419D9080_3 tLocal11;
    tLocal11.n00 = nArg2;
    tLocal11.n04 = (int)sub_00000001419E3CF0(&pLocal1->n00);
    pLocal8 = (Object_1419D9080_2*)sub_00000001419E2A40(pLocal10, pLocal8, &tLocal11);
    return pLocal8->n04;
}
