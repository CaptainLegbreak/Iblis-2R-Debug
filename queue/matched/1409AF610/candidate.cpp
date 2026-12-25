// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AF610;
struct Object_1409AF610_1;
struct Object_1409AF610_2;
struct Object_1409AF610
{
    int n00;                            // 0x00
};
struct Object_1409AF610_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409AF610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
    int n1C;                            // 0x1C
};

extern void* g_00000001499973B0;   // 0x00000001499973B0
extern char g_0000000149E90FF0[];   // 0x0000000149E90FF0
extern char g_0000000149E91010[];   // 0x0000000149E91010
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001409C4D00(void*, void*);   // 0x00000001409C4D00

// 0x00000001409AF610
int sub_00000001409AF610(int nArg1, int nArg2, int nArg3, int nArg4)
{
    if (!nArg1)
    {
        return -1;
    }
    int nLocal4 = ((Object_1409AF610_1*)g_0000000149E91010)[nArg1].n00;
    int nLocal5 = ((Object_1409AF610_1*)g_0000000149E91010)[nArg1].n04;
    int nLocal1 = -1;
    if (nLocal4 == -1)
    {
        return nLocal1;
    }
#line 1306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nLocal5 != -1, "nEnd != -1");
    int nLocal6 = nLocal4;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n00 == nArg1 && ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n04 == nArg2 && (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n08 == 255 || ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n08 == nArg3) && (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n09 == 255 || (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n09 <= nArg4 && ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n0A >= nArg4)))
        {
            void* pLocal2 = &((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n0C;
            int nLocal7 = ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n1C;
            void* pLocal8 = g_00000001499973B0;
            unsigned long long nLocal3 = (unsigned long long)(unsigned int)sub_0000000140491100(pLocal8, nLocal7) << 2;
            return ((Object_1409AF610*)((char*)pLocal2 + nLocal3))->n00;
        }
    }
    return nLocal1;
}
