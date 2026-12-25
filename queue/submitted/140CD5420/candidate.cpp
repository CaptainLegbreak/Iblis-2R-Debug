// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct Object_140D32C20_2;
struct Object_140D41920_2;
struct Object_140D521F0_2;
struct Object_140D60890_2;
struct Object_140D69B30_2;
struct UNIT;
struct Object_140CD5420;
struct Object_140CD5420_1;
struct Object_140CD5420_2;
struct Object_140CD5420_3;
struct Object_140CD5420_4;
struct Object_140CD5420_5;
#pragma pack(push, 1)
struct Object_140CD5420
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    int n15;                            // 0x15
    char _unk0x19[0x7];
};
#pragma pack(pop)
struct Object_140CD5420_1
{
    void* _unk0x00[3];
};
struct Object_140CD5420_2
{
    void* _unk0x00[3];
};
struct Object_140CD5420_3
{
    void* _unk0x00[3];
};
struct Object_140CD5420_4
{
    void* _unk0x00[3];
};
struct Object_140CD5420_5
{
    void* _unk0x00[3];
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD6C0(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140CCD6C0
void sub_0000000140CD3C80(void*, void*, int, int, int, int, int);   // 0x0000000140CD3C80
void sub_0000000140CD4390(void*, void*, int, int, int);   // 0x0000000140CD4390
void sub_0000000140CD4BC0(void*, void*, int, int, int, int);   // 0x0000000140CD4BC0
int sub_0000000140CD4CF0(Object_140C9ED20*, UNIT*, int, int);   // 0x0000000140CD4CF0
void* sub_0000000140D02B30(void*, void*, void*, void*);   // 0x0000000140D02B30
void* sub_0000000140D045F0(void*, void*, void*, void*);   // 0x0000000140D045F0
void* sub_0000000140D06460(void*, void*, void*, void*);   // 0x0000000140D06460
void* sub_0000000140D07F00(void*, void*, void*, void*);   // 0x0000000140D07F00
void* sub_0000000140D090F0(void*, void*, void*, void*);   // 0x0000000140D090F0
int sub_0000000140D32C20(Object_140D32C20_2*);   // 0x0000000140D32C20
int sub_0000000140D41920(Object_140D41920_2*);   // 0x0000000140D41920
int sub_0000000140D521F0(Object_140D521F0_2*);   // 0x0000000140D521F0
int sub_0000000140D60890(Object_140D60890_2*);   // 0x0000000140D60890
int sub_0000000140D69B30(Object_140D69B30_2*);   // 0x0000000140D69B30
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD5420
void Handle_CCMD_ADVANCEDSTASHITEMCMD(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 3487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 25, "len == sizeof(command)");
    Object_140CD5420 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, tLocal1.n09);
    switch (sub_0000000140CCD6C0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 1))
    {
    case 0:
        break;
    case 1:
        Object_140CD5420_1 tLocal3;
        sub_0000000140D41920((Object_140D41920_2*)sub_0000000140D045F0(&tLocal3, &pArg1, &pArg2, &tLocal1));
        return;
    case 2:
        Object_140CD5420_2 tLocal4;
        sub_0000000140D32C20((Object_140D32C20_2*)sub_0000000140D02B30(&tLocal4, &pArg1, &pArg2, &tLocal1));
        return;
    case 3:
        Object_140CD5420_3 tLocal5;
        sub_0000000140D60890((Object_140D60890_2*)sub_0000000140D07F00(&tLocal5, &pArg1, &pArg2, &tLocal1));
        return;
    case 4:
        Object_140CD5420_4 tLocal6;
        sub_0000000140D521F0((Object_140D521F0_2*)sub_0000000140D06460(&tLocal6, &pArg1, &pArg2, &tLocal1));
        return;
    }
    switch (tLocal1.n01)
    {
    case 0:
        sub_0000000140CD3C80(pArg1, pArg2, tLocal1.n05, tLocal1.n09, tLocal1.n0D, tLocal1.n11, tLocal1.n15);
        return;
    case 1:
        sub_0000000140CD4390(pArg1, pArg2, tLocal1.n05, tLocal1.n09, tLocal1.n0D);
        return;
    case 2:
        sub_0000000140CD4BC0(pArg1, pArg2, tLocal1.n05, tLocal1.n09, tLocal1.n0D, tLocal1.n11);
        return;
    case 3:
        sub_0000000140CD4CF0((Object_140C9ED20*)pArg1, (UNIT*)pArg2, tLocal1.n05, tLocal1.n09);
        return;
    default:
        Object_140CD5420_5 tLocal7;
        sub_0000000140D69B30((Object_140D69B30_2*)sub_0000000140D090F0(&tLocal7, &pArg1, &pArg2, &tLocal1));
    }
}
