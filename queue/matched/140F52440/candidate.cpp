// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140F52440;
struct Object_140F52440_1;
struct Object_140F52440_2;
struct Object_140F52440_3;
struct Object_140F58210;
struct Object_140F68620;
struct Object_140F52440_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F52440_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140F52440_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140F52440
{
    void* _unk0x00[3];
};

extern unsigned char g_000000014A890FEB;   // 0x000000014A890FEB
extern char g_000000014A891018[];   // 0x000000014A891018
extern char g_000000014A89B8E0[];   // 0x000000014A89B8E0
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void sub_0000000140F57390(void*, void*);   // 0x0000000140F57390
bool sub_0000000140F576A0(void*, void*);   // 0x0000000140F576A0
void sub_0000000140F58210(Object_140F58210*, int, unsigned char);   // 0x0000000140F58210
void* sub_0000000140F64AF0(void***, void**, void*);   // 0x0000000140F64AF0
void sub_0000000140F66140(void*, void*, unsigned char);   // 0x0000000140F66140
void* sub_0000000140F672F0(void*);   // 0x0000000140F672F0
void sub_0000000140F67A00(void*);   // 0x0000000140F67A00
void* sub_0000000140F68530(void*, void*);   // 0x0000000140F68530
bool sub_0000000140F68620(Object_140F68620*);   // 0x0000000140F68620
void* sub_0000000140F68640(void*);   // 0x0000000140F68640
void* sub_0000000140F6B7C0(void*);   // 0x0000000140F6B7C0
void sub_0000000140F6B820(void*);   // 0x0000000140F6B820
bool sub_0000000140F6BA80(void*);   // 0x0000000140F6BA80
void* sub_0000000140F6BAC0(void*);   // 0x0000000140F6BAC0
void* sub_0000000140F6BB50(void*, void*);   // 0x0000000140F6BB50
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220
int sub_000000014197AA50();   // 0x000000014197AA50
bool sub_000000014197ABD0(int, void*);   // 0x000000014197ABD0
void* Get();   // 0x00000001419D0F70
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000140F52440
void sub_0000000140F52440()
{
    sub_0000000140F6B820(g_000000014A89BA00);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\FrontEndCharacter.cpp"
    if (!BC_VERIFIED(sub_000000014197AA50() == 1, "PlatformServices::SaveData::GetStatus() == PlatformServices::SystemStatus::Ready"))
        return;
    Object_140F52440 tLocal1;
    sub_0000000140F672F0(&tLocal1);
    if (!sub_000000014197ABD0(sub_0000000140367E00(), &tLocal1))
    {
        sub_0000000140F67A00(&tLocal1);
        return;
    }
    Object_140F52440_1 tLocal2 = {};
    Object_140F58210* pLocal3 = (Object_140F58210*)Get();
    unsigned char nLocal4 = tLocal2.n00;
    unsigned char nLocal5 = nLocal4;
    int nLocal6 = sub_0000000140367E00();
    sub_0000000140F58210(pLocal3, nLocal6, nLocal5);
    if (sub_0000000140F6BA80(g_000000014A89BA00))
        sub_00000001404B7B80(g_000000014A891018);
    else if (!sub_00000001406011D0(g_000000014A891018))
    {
        int nLocal7 = 0;
        sub_0000000140F57390(g_000000014A891018, &nLocal7);
    }
    else if (sub_00000001404B6780(g_000000014A891018))
    {
        void* pLocal8 = sub_0000000140F6C220(g_000000014A89BA00);
        if (sub_0000000140F576A0(g_000000014A891018, &pLocal8))
        {
            void* pLocal9 = (char*)sub_0000000140F6C220(g_000000014A89BA00) - 1;
            sub_00000001405FE5F0(g_000000014A891018, &pLocal9);
        }
    }
    Object_140F52440_2 tLocal10 = {};
    unsigned char nLocal11 = tLocal10.n00;
    unsigned char nLocal12 = nLocal11;
    void* pLocal13 = sub_0000000140F6BAC0(g_000000014A89BA00);
    void* pLocal14 = sub_0000000140F6B7C0(g_000000014A89BA00);
    sub_0000000140F66140(pLocal14, pLocal13, nLocal12);
    if (sub_0000000140F68620((Object_140F68620*)g_000000014A89B8E0))
    {
        for (long long nLocal15 = 0; (unsigned long long)nLocal15 < (unsigned long long)sub_0000000140F6C220(g_000000014A89BA00); ++nLocal15)
        {
            Object_140F52440_3* pLocal16 = *(Object_140F52440_3**)sub_0000000140F68530(g_000000014A89BA00, (void*)nLocal15);
            void* pLocal17 = sub_000000014033DC20(sub_0000000140F68640(g_000000014A89B8E0));
            void* pLocal18 = &pLocal16->n10;
            if (!bcStrCmp(pLocal18, pLocal17))
            {
                sub_0000000140F6BB50(g_000000014A89BA00, sub_0000000140F68530(g_000000014A89BA00, (void*)nLocal15));
                sub_0000000140F64AF0((void***)g_000000014A89BA00, (void**)sub_0000000140F6B7C0(g_000000014A89BA00), &pLocal16);
                break;
            }
        }
    }
    g_000000014A890FEB = 1;
    sub_0000000140F67A00(&tLocal1);
}
