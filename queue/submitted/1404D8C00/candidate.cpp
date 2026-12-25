// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404E52C0;
struct Object_1404E5F00;
struct Object_1404E5F40;
struct Object_1404D8C00;
struct Object_1404D8C00_1;
struct Object_1404D8C00_2;
struct Object_1404D8C00_3;
struct Object_1404D8C00
{
    char _unk0x00[0xA];
};
struct Object_1404D8C00_1
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D8C00_2
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404D8C00_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

extern char g_000000014995E920[];   // 0x000000014995E920
extern char g_000000014995EE90[];   // 0x000000014995EE90
void* sub_00000001404D86D0(unsigned int);   // 0x00000001404D86D0
void* sub_00000001404D8B70(int);   // 0x00000001404D8B70
void* sub_00000001404D8DC0();   // 0x00000001404D8DC0
void* sub_00000001404E43E0(void*);   // 0x00000001404E43E0
void sub_00000001404E5270(void*);   // 0x00000001404E5270
float sub_00000001404E52C0(Object_1404E52C0*);   // 0x00000001404E52C0
void* sub_00000001404E56F0(void*);   // 0x00000001404E56F0
bool sub_00000001404E58F0(void*);   // 0x00000001404E58F0
void* sub_00000001404E5A80(void*);   // 0x00000001404E5A80
void sub_00000001404E5CA0(void*, void*);   // 0x00000001404E5CA0
void sub_00000001404E5D50(void*, void*);   // 0x00000001404E5D50
void sub_00000001404E5F00(Object_1404E5F00*, int);   // 0x00000001404E5F00
void sub_00000001404E5F40(Object_1404E5F40*, int);   // 0x00000001404E5F40

// 0x00000001404D8C00
float sub_00000001404D8C00()
{
    void* pLocal1 = sub_00000001404D8DC0();
    sub_00000001404E5270(pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D8C00_2* pLocal3 = (Object_1404D8C00_2*)((Object_1404D8C00*)g_000000014995E920 + nLocal2);
        Object_1404D8C00_3* pLocal4 = (Object_1404D8C00_3*)((Object_1404D8C00_1*)g_000000014995EE90 + nLocal2);
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        D2_ASSERT_TEXT(pLocal3->n00 == pLocal4->n00, "currentMapping.cmd == previousMapping.cmd");
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        D2_ASSERT_TEXT(pLocal3->n06 == pLocal4->n06, "currentMapping.type == previousMapping.type");
        if (pLocal3->n04 != pLocal4->n04)
        {
            void* pLocal5 = sub_00000001404E56F0(sub_00000001404E43E0(pLocal1));
            void* pLocal6 = sub_00000001404D86D0(pLocal3->n00);
            void* pLocal7 = sub_00000001404D8B70(pLocal3->n06);
            sub_00000001404E5CA0(pLocal5, pLocal6);
            sub_00000001404E5D50(pLocal5, pLocal7);
            sub_00000001404E5F40((Object_1404E5F40*)pLocal5, pLocal4->n04);
            sub_00000001404E5F00((Object_1404E5F00*)pLocal5, pLocal3->n04);
        }
    }
    void* pLocal8 = sub_00000001404E5A80(sub_00000001404E43E0(pLocal1));
    if (!sub_00000001404E58F0(pLocal8))
    {
        return sub_00000001404E52C0((Object_1404E52C0*)pLocal1);
    }
}
