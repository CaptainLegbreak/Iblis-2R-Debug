// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_14069E5A0;
struct Object_140751AF0;
struct Object_1415B02A0_1;
struct Object_1415B7850;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140751500;
struct Object_140751500_1;
struct Object_140751500_2;
struct Object_140751500
{
    char _unk0x00[0x168];
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float a170[5];
    int n184;                           // 0x184
    float f188;                         // 0x188
    char _unk0x18C[0x4];
    void* p190;                         // 0x190
    char _unk0x198[0x28];
    long long a1C0[1];
};
struct Object_140751500_1
{
    void* p00;                          // 0x00
};
struct Object_140751500_2
{
    float f00;                          // 0x00
};
struct Interface_140751500
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

extern int g_000000014997D6DC;   // 0x000000014997D6DC
extern unsigned char g_0000000149E8DBBC;   // 0x0000000149E8DBBC
extern char g_0000000149E8DBF8[];   // 0x0000000149E8DBF8
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
double sub_000000014068DAF0(long long, long long);   // 0x000000014068DAF0
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140751AF0(Object_140751AF0*, int, unsigned char);   // 0x0000000140751AF0
void* sub_0000000140751F60(float);   // 0x0000000140751F60
bool sub_0000000140752520(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140752520
// iblis: differs the variables are handed on by their address
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
extern "C" float floorf(float);

// 0x0000000140751500
void sub_0000000140751500(Object_140751500* pArg1)
{
    if (g_0000000149E8DBBC)
    {
        g_0000000149E8DBBC = 0;
        void* pLocal1 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal1, (void*)0xB412003129E211EDULL);
        ((Interface_140751500*)pArg1)->vf6();
    }
    void* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal2, (void*)0xB333FDED06D182B4ULL) && !g_000000014997D6DC)
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        void* pLocal4 = sub_00000001403622E0((void*)100);
        void* pLocal5 = sub_000000014037A6E0(pLocal3, pArg1->p190);
        void* pLocal6 = ((Object_140751500_1*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal5), (Object_140381DA0*)(&pLocal4)))->p00;
        pArg1->p190 = pLocal3;
        if (pArg1->n184 < 5)
        {
            void* pLocal7 = sub_0000000140751F60(pArg1->f168);
            float fLocal8 = (float)sub_000000014068DAF0((long long)pLocal6, (long long)pLocal7);
            float fLocal9 = pArg1->f188;
            pArg1->f188 = fLocal9 + fLocal8;
            if (pArg1->f188 >= 1.0f)
            {
                float fLocal10 = floorf(pArg1->f188);
                pArg1->n184 = (int)fLocal10 + pArg1->n184;
                pArg1->f188 -= fLocal10;
                sub_0000000140601530(0xA6F, 0, 0, 0, 0);
            }
        }
        int nLocal11 = 0;
        for (; nLocal11 < 5; ++nLocal11)
        {
            int nLocal12 = ((int*)g_0000000149E8DBF8)[nLocal11];
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp"
            BC_ASSERT_WITH(nLocal12 >= 0 && nLocal12 < 5, "stone >= 0 && stone < NumCairnStones", "\"Invalid cairn stone order\"", sub_0000000140752520, "Invalid cairn stone order", &nLocal11, &nLocal12);
            if (nLocal11 < pArg1->n184)
            {
                sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal12, 1);
                if (pArg1->a1C0[nLocal12])
                {
                    void* pLocal13 = (void*)pArg1->a1C0[nLocal12];
                    sub_00000001415B7850((Object_1415B7850*)pLocal13, nLocal11);
                    void* pLocal14 = sub_0000000140751F60(pArg1->f16C);
                    unsigned long long nLocal15 = (long long)nLocal12;
                    float fLocal16 = pArg1->a170[nLocal15] + (float)sub_000000014068DAF0((long long)pLocal6, (long long)pLocal14);
                    float fLocal17 = 1.0f;
                    float fLocal18 = ((Object_140751500_2*)sub_000000014060B0C0(&fLocal17, &fLocal16))->f00;
                    pArg1->a170[nLocal12] = fLocal18;
                    void* pLocal19 = (void*)pArg1->a1C0[nLocal12];
                    sub_000000014069E5A0((Object_14069E5A0*)pLocal19, fLocal18);
                }
            }
            else
            {
                sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal12, 0);
            }
        }
    }
    else
    {
        int nLocal20 = 0;
        for (; nLocal20 < 5; ++nLocal20)
        {
            sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal20, 0);
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
