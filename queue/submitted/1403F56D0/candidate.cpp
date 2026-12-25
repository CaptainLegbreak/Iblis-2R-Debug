// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403F5FD0;
struct Object_1403F56D0;
struct Object_1403F56D0_1;
struct Object_1403F56D0_2;
struct Object_1403F56D0
{
    char _unk0x00[0x3E80];
    int n3E80;                          // 0x3E80
    int n3E84;                          // 0x3E84
    void* p3E88;                        // 0x3E88
};
struct Object_1403F56D0_1
{
    void* _unk0x00[4];
};
struct Object_1403F56D0_2
{
    int n00;                            // 0x00
};

extern Object_1403F56D0* g_000000014994F6B0;   // 0x000000014994F6B0
extern int g_0000000149D39C3C;   // 0x0000000149D39C3C
extern int g_0000000149D39C50;   // 0x0000000149D39C50
int GameGetFrameCount();   // 0x00000001403690F0
bool sub_00000001403F5FD0(Object_1403F5FD0*);   // 0x00000001403F5FD0

// 0x00000001403F56D0
void sub_00000001403F56D0()
{
    if (!g_0000000149D39C50)
    {
        return;
    }
    if (!g_000000014994F6B0)
    {
        return;
    }
    int nLocal1 = GameGetFrameCount();
    if (nLocal1 >= g_0000000149D39C3C)
    {
        g_0000000149D39C50 = 0;
        return;
    }
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
    D2_ASSERT_TEXT(g_000000014994F6B0->n3E84 < 500, "sgptHolderCurr->nRecordReadCurr < RECORDS_PER_HOLDER");
    if (!g_000000014994F6B0->p3E88 && g_000000014994F6B0->n3E80 == g_000000014994F6B0->n3E84)
    {
        return;
    }
    Object_1403F56D0_2* pLocal2 = (Object_1403F56D0_2*)(&((Object_1403F56D0_1*)g_000000014994F6B0)[g_000000014994F6B0->n3E84]);
    while (pLocal2->n00 <= nLocal1)
    {
        sub_00000001403F5FD0((Object_1403F5FD0*)pLocal2);
        ++g_000000014994F6B0->n3E84;
        if (!g_000000014994F6B0->p3E88 && g_000000014994F6B0->n3E80 == g_000000014994F6B0->n3E84)
        {
            break;
        }
        if (g_000000014994F6B0->n3E84 >= 500)
        {
            g_000000014994F6B0 = (Object_1403F56D0*)g_000000014994F6B0->p3E88;
        }
        if (!g_000000014994F6B0)
        {
            break;
        }
        pLocal2 = (Object_1403F56D0_2*)(&((Object_1403F56D0_1*)g_000000014994F6B0)[g_000000014994F6B0->n3E84]);
    }
}
