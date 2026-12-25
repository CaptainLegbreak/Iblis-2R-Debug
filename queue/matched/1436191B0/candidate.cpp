// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436017D0;
struct Object_14361F830;
struct Object_143620120;
struct Object_143620160;
struct Object_143621900;
struct Object_1436191B0;
struct Object_1436191B0_1;
struct Object_1436191B0_2;
struct Object_1436191B0_3;
struct Object_1436191B0_4;
struct Object_1436191B0_5;
struct Object_1436191B0_6;
struct Object_1436191B0_7;
struct Object_1436191B0_8;
struct Object_1436191B0_9;
struct Object_1436191B0_10;
struct Object_1436191B0_1
{
    long long _unk0x00[15];
};
struct Object_1436191B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned long long n40;             // 0x40
    char _unk0x48[0x20];
    void* p68;                          // 0x68
    char _unk0x70[0x158];
    Object_1436191B0_1 a1C8[17];
    char _unk0x9C0[0x8];
    void* p9C8;                         // 0x9C8
};
struct Object_1436191B0_2
{
    void* _unk0x00[3];
};
struct Object_1436191B0_3
{
    void* _unk0x00[2];
};
struct Object_1436191B0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    unsigned int n2C;                   // 0x2C
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[6];
};
struct Object_1436191B0_5
{
    char _unk0x00[0x9];
};
struct Object_1436191B0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};
struct Object_1436191B0_7
{
    void* _unk0x00[3];
};
struct Object_1436191B0_8
{
    void* _unk0x00[2];
};
struct Object_1436191B0_9
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1436191B0_10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_0000000143601350(Object_1436017D0*, void*);   // 0x0000000143601350
void* sub_000000014361CD40(void*, void*);   // 0x000000014361CD40
void* sub_000000014361CDE0(void*, void*);   // 0x000000014361CDE0
void sub_000000014361DD10(void*);   // 0x000000014361DD10
void sub_000000014361E250(void*, void*);   // 0x000000014361E250
void sub_000000014361E610(void*, void*);   // 0x000000014361E610
void* sub_000000014361EBB0(void*, void*, void*);   // 0x000000014361EBB0
void* sub_000000014361EF80(void*, void*, void*);   // 0x000000014361EF80
void* sub_000000014361F830(Object_14361F830*, void*, void*, int, void*);   // 0x000000014361F830
void sub_000000014361FB20(void*);   // 0x000000014361FB20
void sub_000000014361FEE0(void*);   // 0x000000014361FEE0
void sub_00000001436200C0(void*);   // 0x00000001436200C0
void* sub_0000000143620120(Object_143620120*, void*);   // 0x0000000143620120
void* Write40_140AF7BB0(Object_143620160*, unsigned long long);   // 0x0000000143620160
bool sub_0000000143621900(Object_143621900*, void*, unsigned long long*, int);   // 0x0000000143621900
void* sub_00000001436227E0(void*);   // 0x00000001436227E0
void* sub_0000000143622840(void*);   // 0x0000000143622840
int sub_000000014363D320(void*);   // 0x000000014363D320
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0
bool sub_0000000143645970(void*);   // 0x0000000143645970
void sub_00000001436459B0(void*, void*, int);   // 0x00000001436459B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436191B0
int sub_00000001436191B0(Object_1436191B0* pArg1, void* pArg2)
{
#line 1908 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
    void* pLocal1 = pArg1->p68;
    if (sub_0000000143645970(pLocal1))
    {
        return 0;
    }
    unsigned int nLocal2 = 1;
    pArg1->p9C8 = pArg2;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        nLocal2 += sub_000000014363D320(&pArg1->a1C8[nLocal3]);
    }
    void* pLocal4 = pArg1->p00;
    void* pLocal5 = sub_000000014361CDE0(pLocal4, (void*)(unsigned long long)nLocal2);
    Object_1436191B0_3 tLocal7;
    Object_1436191B0_2 tLocal6;
    sub_000000014361E250(&tLocal6, sub_000000014361EBB0(&tLocal7, pArg1, &pLocal5));
    Object_1436191B0_4 tLocal8;
    sub_000000014361F830((Object_14361F830*)(&tLocal8.n20), pArg1->p00, pLocal5, nLocal2, pArg2);
    unsigned int nLocal9 = 0;
    for (; nLocal9 < 16; ++nLocal9)
    {
        void* pLocal10 = &pArg1->a1C8[nLocal9];
        int nLocal11 = sub_000000014363D3B0(pLocal10, (void*)sub_0000000143621900, &tLocal8.n20);
#line 1931 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(!nLocal11, "result == casResult::Success");
        if (false)
        {
            sub_000000014361DD10(&nLocal11);
        }
    }
#line 1934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(tLocal8.n2C < nLocal2, "collector.m_currentSpan < spanCount");
    nLocal2 = tLocal8.n2C + 1;
    Object_1436191B0_6* pLocal12 = (Object_1436191B0_6*)(&((Object_1436191B0_5*)pLocal5)[tLocal8.n2C]);
    Write40_140AF7BB0((Object_143620160*)(&pLocal12->n00), pArg1->n40);
    sub_0000000143620120((Object_143620120*)(&pLocal12->n05), (void*)0xFFFFFFFFULL);
    void* pLocal13 = pArg1->p00;
    void* pLocal14 = sub_000000014361CD40(pLocal13, (void*)(unsigned long long)nLocal2);
    Object_1436191B0_7 tLocal15;
    Object_1436191B0_8 tLocal16;
    sub_000000014361E610(&tLocal15, sub_000000014361EF80(&tLocal16, pArg1, &pLocal14));
    unsigned int nLocal17 = 0;
    for (; nLocal17 < nLocal2; ++nLocal17)
    {
        ((long long*)pLocal14)[nLocal17] = (long long)(&((Object_1436191B0_5*)pLocal5)[nLocal17]);
    }
    void* pLocal18 = &tLocal8.n38;
    Object_1436191B0_9* pLocal19 = (Object_1436191B0_9*)sub_00000001436227E0(pLocal18);
    void* pLocal20 = sub_0000000143622840(pLocal18);
    for (; pLocal19 != pLocal20; pLocal19 = (Object_1436191B0_9*)(&pLocal19->n08))
    {
        tLocal8.p00 = pLocal19->p00;
        sub_0000000143601350((Object_1436017D0*)pArg2, &tLocal8);
    }
    if (pArg2)
    {
        void* pLocal21 = pArg2;
        Object_1436191B0_10* pLocal22 = (Object_1436191B0_10*)sub_00000001436227E0(pLocal21);
        tLocal8.p08 = sub_0000000143622840(pLocal21);
        for (; pLocal22 != tLocal8.p08; pLocal22 = (Object_1436191B0_10*)(&pLocal22->n08))
        {
            tLocal8.p10 = pLocal22->p00;
            LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x7A4, "Freezing archive %llu", tLocal8.p10);
        }
    }
    sub_00000001436459B0(pLocal1, pLocal14, nLocal2);
    int nLocal23 = 0;
    sub_000000014361FEE0(&tLocal15);
    sub_00000001436200C0(&tLocal8.n20);
    sub_000000014361FB20(&tLocal6);
    return nLocal23;
}
