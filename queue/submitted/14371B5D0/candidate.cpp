// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14371D3D0;
struct Object_14371B5D0;
struct Object_14371B5D0_1;
struct Object_14371B5D0_2;
struct Object_14371B5D0_3;
struct Object_14371B5D0_4;
struct Object_14371B5D0_5;
struct Object_14371B5D0_6;
struct Object_14371B5D0_7;
struct Object_14371B5D0
{
    unsigned int n00;                   // 0x00
};
struct Object_14371B5D0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14371B5D0_2
{
    unsigned int n00;                   // 0x00
};
struct Object_14371B5D0_3
{
    int n00;                            // 0x00
};
struct Object_14371B5D0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    void* p28;                          // 0x28
};
struct Object_14371B5D0_5
{
    int n00;                            // 0x00
};
struct Object_14371B5D0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_14371B5D0_7
{
    unsigned char n00;                  // 0x00
};
struct Interface_14371B5D0
{
    virtual int vf0(void*, void*);
};
struct Interface_14371B5D0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int, void*);
};
struct Interface_14371B5D0_2
{
    virtual int vf0(void*, void*);
};
struct Interface_14371B5D0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*);
    virtual void vf10(void*);
    virtual void vf11(int, void*);
    virtual void vf12(void*, int, void*);
    virtual void vf13(void*, int);
    virtual void vf14(void*);
};

struct sub_000000014371DCD0_Vector
{
    void sub_000000014371DCD0();   // 0x000000014371DCD0
    void* _unk0x00[1];
};
struct Object_14371DD30_1
{
    void sub_000000014371DF00(void*);   // 0x000000014371DF00
    void* _unk0x00[1];
};
extern char g_000000014824D1DC[];   // 0x000000014824D1DC
extern char g_0000000148415040[];   // 0x0000000148415040
extern char g_0000000148415178[];   // 0x0000000148415178
extern char g_000000014B086120[];   // 0x000000014B086120
int sub_0000000141017520(void*);   // 0x0000000141017520
void* sub_0000000141018620(unsigned int*, unsigned int*);   // 0x0000000141018620
void* sub_0000000141610BC0(void*);   // 0x0000000141610BC0
void* sub_00000001430C33D0(unsigned int*, unsigned int*);   // 0x00000001430C33D0
bool sub_000000014371C6C0(int, void*, void*, void*, void*, void*);   // 0x000000014371C6C0
void* sub_000000014371D3D0(Object_14371D3D0*);   // 0x000000014371D3D0

// 0x000000014371B5D0
bool sub_000000014371B5D0(Object_14371B5D0_4* pArg1, void* pArg2, Object_14371B5D0* pArg3, Object_14371B5D0_1* pArg4, Object_14371B5D0_2* pArg5, Object_14371B5D0_3* pArg6)
{
    pArg3->n00 = 0;
    ((sub_000000014371DCD0_Vector*)pArg2)->sub_000000014371DCD0();
    pArg4->n00 = 0;
    pArg5->n00 = 0;
    pArg6->n00 = 0;
    if (pArg1->n18 == -1)
    {
        return sub_000000014371C6C0(0, pArg4, pArg5, pArg6, pArg3, pArg2);
    }
    void* pLocal1;
    if (((Interface_14371B5D0*)pArg1->p28)->vf0(g_0000000148415040, &pLocal1) < 0)
    {
        return false;
    }
    void* pLocal2;
    ((Interface_14371B5D0_1*)pLocal1)->vf6(pArg1->n18, &pLocal2);
    void* pLocal3 = 0;
    if (((Interface_14371B5D0_2*)pLocal2)->vf0(g_0000000148415178, &pLocal3) < 0)
    {
        ((Interface_14371B5D0_1*)pLocal1)->vf2();
        return false;
    }
    unsigned int nLocal4 = 0;
    ((Interface_14371B5D0_3*)pLocal3)->vf9(&nLocal4);
    if (!nLocal4)
    {
        ((Interface_14371B5D0_1*)pLocal1)->vf2();
        ((Interface_14371B5D0_3*)pLocal3)->vf2();
        return true;
    }
    unsigned int nLocal5;
    ((Interface_14371B5D0_3*)pLocal3)->vf12(g_000000014B086120, 128, &nLocal5);
    if (!nLocal5)
    {
        ((Interface_14371B5D0_1*)pLocal1)->vf2();
        ((Interface_14371B5D0_3*)pLocal3)->vf2();
        return true;
    }
    unsigned int nLocal8;
    if (nLocal5 > 1)
    {
        unsigned int nLocal6 = 1;
        unsigned int nLocal7 = ((int*)g_000000014B086120)[1] - ((int*)g_000000014B086120)[0];
        nLocal8 = ((Object_14371B5D0_5*)sub_0000000141018620(&nLocal7, &nLocal6))->n00;
    }
    else
    {
        nLocal8 = nLocal4;
    }
    unsigned int nLocal9 = nLocal8;
    if (nLocal9 > 9)
    {
        unsigned int nLocal10 = (nLocal4 + 8) / 9;
        nLocal10 = ((Object_14371B5D0_6*)sub_00000001430C33D0(&nLocal10, (unsigned int*)g_000000014824D1DC))->n00;
        unsigned int nLocal11 = 0;
        for (; nLocal11 < nLocal10; ++nLocal11)
        {
            ((int*)g_000000014B086120)[nLocal11] = nLocal11 * 9;
        }
        ((Interface_14371B5D0_3*)pLocal3)->vf13(g_000000014B086120, nLocal10);
        nLocal5 = nLocal10;
    }
    unsigned int nLocal12;
    ((Interface_14371B5D0_3*)pLocal3)->vf14(&nLocal12);
    unsigned int nLocal13 = 0;
    ((Interface_14371B5D0_3*)pLocal3)->vf10(&nLocal13);
#line 943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT(nLocal12 < nLocal5, "curPageIndex < numPages");
    unsigned int nLocal14 = 0;
    if (nLocal5 > 128 && nLocal12 >= 127)
    {
        unsigned int nLocal15 = 1;
        unsigned int nLocal16 = ((int*)g_000000014B086120)[1] - ((int*)g_000000014B086120)[0];
        int nLocal17 = ((Object_14371B5D0_5*)sub_0000000141018620(&nLocal16, &nLocal15))->n00;
        pArg4->n00 = nLocal13 / (unsigned int)nLocal17 * nLocal17;
        unsigned int nLocal18 = pArg4->n00 + nLocal17;
        nLocal14 = ((Object_14371B5D0_6*)sub_00000001430C33D0(&nLocal18, &nLocal4))->n00;
    }
    else
    {
        pArg4->n00 = ((int*)g_000000014B086120)[nLocal12];
        if (nLocal12 < nLocal5 - 1)
        {
            nLocal14 = ((Object_14371B5D0_6*)sub_00000001430C33D0((unsigned int*)((int*)g_000000014B086120 + (nLocal12 + 1)), &nLocal4))->n00;
        }
        else
        {
            nLocal14 = nLocal4;
        }
    }
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT(nLocal14 <= nLocal4, "pageEnd <= numCandidates");
#line 972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT(pArg4->n00 <= nLocal14, "pageStart <= pageEnd");
    nLocal13 -= pArg4->n00;
    pArg5->n00 = nLocal14 - pArg4->n00;
    void* pLocal19 = 0;
    int nLocal20 = 0;
    unsigned int nLocal21 = 0;
    for (; nLocal21 < pArg5->n00; ++nLocal21)
    {
        ((Interface_14371B5D0_3*)pLocal3)->vf11(nLocal21 + pArg4->n00, &pLocal19);
        Object_14371B5D0_7* pLocal22 = (Object_14371B5D0_7*)sub_000000014371D3D0((Object_14371D3D0*)pArg2);
        if (pLocal19)
        {
            int nLocal23 = sub_0000000141017520(&pLocal22->n00);
            void* pLocal24 = pLocal19;
            WideCharToMultiByte(0xFDE9, 0, pLocal24, -1, &pLocal22->n00, nLocal23, 0, 0);
            nLocal20 = (int)(long long)sub_0000000141610BC0(pArg2);
        }
    }
    ((Object_14371DD30_1*)pArg2)->sub_000000014371DF00((void*)(long long)nLocal20);
    pArg5->n00 = (unsigned int)(long long)sub_0000000141610BC0(pArg2);
    pArg3->n00 = nLocal13;
    ((Interface_14371B5D0_1*)pLocal1)->vf2();
    ((Interface_14371B5D0_3*)pLocal3)->vf2();
    pArg4->n00 = 0;
    return true;
}
