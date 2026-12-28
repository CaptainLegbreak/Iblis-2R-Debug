// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403F56D0;
struct Object_1403F5DA0;
struct Object_1403F5DA0_1;
struct Object_1403F5DA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3E7F];
    int n3E80;                          // 0x3E80
};
struct Object_1403F5DA0_1
{
    char _unk0x00[0x3E80];
    int n3E80;                          // 0x3E80
};

extern char g_0000000145BDEE7B[];   // 0x0000000145BDEE7B
extern Object_1403F56D0* g_000000014994F6B0;   // 0x000000014994F6B0
extern char g_0000000149D35DA0[];   // 0x0000000149D35DA0
extern char g_0000000149D39C30[];   // 0x0000000149D39C30
extern int g_0000000149D39C34;   // 0x0000000149D39C34
extern int g_0000000149D39C38;   // 0x0000000149D39C38
extern int g_0000000149D39C4C;   // 0x0000000149D39C4C
extern int g_0000000149D39C50;   // 0x0000000149D39C50
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_00000001403F5BB0();   // 0x00000001403F5BB0
void bcDisplayError(void*, void*, void*, void*, int, void*);   // 0x0000000143780E20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs this caller does not show the class behind the pointer
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0

// 0x00000001403F5DA0
void sub_00000001403F5DA0()
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"Record.dr1", 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal4;
    int nLocal5;
    int nLocal3 = bcReadFile(&pLocal1, &nLocal4, 4, &nLocal5);
    if ((unsigned long long)nLocal4 != 20)
    {
        bcDisplayError((void*)"Bad file size: \"Record.dr1\"", (void*)"nFileHeaderSize != sizeof(sgtReadFileHeader)", g_0000000145BDEE7B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp", 236, 0);
        sub_0000000143790650(&pLocal1);
        return;
    }
    int nLocal6 = bcReadFile(&pLocal1, g_0000000149D39C30, 20, &nLocal5);
    if (*(int*)g_0000000149D39C30 != 1)
    {
        g_0000000149D39C4C = 0;
        g_0000000149D39C50 = 0;
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_1403F5DA0_1* pLocal7 = (Object_1403F5DA0_1*)g_0000000149D35DA0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < g_0000000149D39C34; ++nLocal9)
    {
        if (nLocal9)
        {
            sub_00000001403F5BB0();
        }
        if (nLocal8 + 500 >= g_0000000149D39C38)
        {
            ((Object_1403F5DA0*)g_000000014994F6B0)->n3E80 = g_0000000149D39C38 - nLocal8;
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
            D2_ASSERT_TEXT(nLocal9 + 1 == g_0000000149D39C34, "i + 1 == sgtReadFileHeader.nHolders");
        }
        else
        {
            ((Object_1403F5DA0*)g_000000014994F6B0)->n3E80 = 500;
        }
        nLocal8 += ((Object_1403F5DA0*)g_000000014994F6B0)->n3E80;
        int nLocal10 = bcReadFile(&pLocal1, &((Object_1403F5DA0*)g_000000014994F6B0)->n00, (int)((long long)pLocal7->n3E80 * 32), &nLocal5);
    }
    g_000000014994F6B0 = (Object_1403F56D0*)g_0000000149D35DA0;
    sub_0000000143790650(&pLocal1);
}
