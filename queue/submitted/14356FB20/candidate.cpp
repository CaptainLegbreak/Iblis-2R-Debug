// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14352C880;
struct Object_143549160;
struct Object_14354EA80;
struct Object_143551040;
struct Object_1435683B0_1;
struct Object_143572420;
struct Object_143572970;
struct Object_1435B4D30;
struct Object_1435B4D30_2;
struct Object_14356FB20;
struct Object_14356FB20_1;
struct Object_14356FB20_2;
struct Object_14356FB20_3;
struct Object_14356FB20_4;
struct Object_14356FB20_5;
struct Object_14356FB20_6;
struct Object_14356FB20_7;
struct Object_14356FB20_8;
struct Object_14356FB20_9;
struct Object_14356FB20_10;
struct Object_14356FB20_11;
struct Object_14356FB20_12;
struct Object_14356FB20_13;
struct Object_14356FB20_14;
struct Object_14356FB20_15;
struct Object_14356FB20
{
    char _unk0x00[0x10];
    Object_14356FB20_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    char _unk0x50[0x20];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x8];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    char _unk0xE8[0x8];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
};
struct Object_14356FB20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xD7];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF7];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x637];
    unsigned char n890;                 // 0x890
    char _unk0x891[0x167];
    void* p9F8;                         // 0x9F8
};
struct alignas(8) Object_14356FB20_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned int n28;                   // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xF];
    unsigned int n3C;                   // 0x3C
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xF];
    unsigned int n7C;                   // 0x7C
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
};
struct Object_14356FB20_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14356FB20_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14356FB20_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned int n24;                   // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_14356FB20_6
{
    long long _unk0x00[2];
};
struct Object_14356FB20_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned int n24;                   // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
};
struct Object_14356FB20_8
{
    void* _unk0x00[2];
};
struct Object_14356FB20_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14356FB20_10
{
    long long _unk0x00[1];
};
struct Object_14356FB20_11
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned int n24;                   // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_14356FB20_12
{
    void* _unk0x00[2];
};
struct Object_14356FB20_13
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14356FB20_14
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned int n24;                   // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_14356FB20_15
{
    void* _unk0x00[2];
};
struct Interface_14356FB20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};

void sub_000000014352C880(Object_14352C880*, void*);   // 0x000000014352C880
void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143544970(void*);   // 0x0000000143544970
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_0000000143551040(void*, Object_143551040*, void*, unsigned int, unsigned char, int);   // 0x0000000143551040
void* sub_0000000143568340(void*);   // 0x0000000143568340
void* sub_00000001435683B0(Object_1435683B0_1*);   // 0x00000001435683B0
void sub_0000000143570DA0(void*, void*, void*);   // 0x0000000143570DA0
void sub_0000000143571000(void*, void*, void*);   // 0x0000000143571000
void sub_00000001435714A0(Object_143549160*, int);   // 0x00000001435714A0
void sub_0000000143571650(void*, void*, void*);   // 0x0000000143571650
void* sub_0000000143572420(Object_143572420*, void*);   // 0x0000000143572420
void* sub_0000000143572970(Object_143572970*);   // 0x0000000143572970
void sub_0000000143572C70(void*, void*, void*, void*);   // 0x0000000143572C70
void sub_00000001435733E0(void*, void*, int);   // 0x00000001435733E0
void sub_0000000143573640(void*);   // 0x0000000143573640
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_0000000143573740(void*);   // 0x0000000143573740
void* sub_0000000143574460(void*);   // 0x0000000143574460
bool sub_0000000143574540(void*);   // 0x0000000143574540
int sub_0000000143574670(void*);   // 0x0000000143574670
int sub_00000001435746B0(void*);   // 0x00000001435746B0
void sub_00000001435B4D30(Object_1435B4D30*, Object_1435B4D30_2*, int, void*, void*, void*, void*, void*);   // 0x00000001435B4D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356FB20
bool sub_000000014356FB20(Object_14356FB20* pArg1)
{
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == (E8)1, "m_stage == tactAsyncBuildUpdateStage::Initialize");
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->n90 == -1, "m_currentBatch == tactBuildUpdateInitializeStage");
    Object_14356FB20_4* pLocal1 = (Object_14356FB20_4*)sub_0000000143572420((Object_143572420*)(&pArg1->n98), &pArg1->n90);
    Object_14356FB20_2 tLocal2;
    if (!sub_0000000143574540(&pArg1->p10->n258))
    {
        sub_00000001435733E0(&tLocal2, GetAllocator(), sub_0000000143574670(&pArg1->p10->n258));
        void* pLocal3 = &pArg1->p10->n258;
        Object_14356FB20_3* pLocal4 = (Object_14356FB20_3*)sub_0000000143568340(pLocal3);
        void* pLocal5 = sub_00000001435683B0((Object_1435683B0_1*)pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_14356FB20_3*)(&pLocal4->n48))
        {
            Object_14356FB20_5* pLocal6 = (Object_14356FB20_5*)pLocal4;
            pLocal1->p20 = (char*)pLocal1->p20 + pLocal6->n24;
            if (((Interface_14356FB20*)pArg1->p10->p9F8)->vf3(&pLocal6->n14))
            {
                pLocal1->p18 = (char*)pLocal1->p18 + pLocal6->n24;
                continue;
            }
            Object_14356FB20_7* pLocal7 = (Object_14356FB20_7*)sub_0000000143572970((Object_143572970*)(&tLocal2));
            *(Object_14356FB20_6*)pLocal7 = *(Object_14356FB20_6*)pLocal6;
            pLocal7->n10 = pLocal6->n10;
            *(Object_14356FB20_6*)(&pLocal7->n14) = *(Object_14356FB20_6*)(&pLocal6->n14);
            pLocal7->n24 = pLocal6->n24;
            pLocal7->p28 = sub_0000000143544970(&pLocal6->n28);
            pLocal7->n30 = 16;
            pLocal7->n31 = 0;
        }
        Object_14356FB20_8 tLocal8;
        sub_0000000143572C70(&pArg1->p10->n08, &tLocal8, (void*)sub_0000000143571650, pArg1);
        *(Object_14356FB20_10*)&pArg1->pC8 = *(Object_14356FB20_10*)&((Object_14356FB20_9*)sub_0000000143573740(&tLocal8))->p18;
        sub_00000001435B4D30((Object_1435B4D30*)sub_0000000143573740(&tLocal8), (Object_1435B4D30_2*)sub_0000000143574460(&tLocal2), sub_00000001435746B0(&tLocal2), pArg1->p48, 0, 0, (void*)sub_00000001435714A0, pArg1);
        sub_00000001435736A0(&tLocal8);
        sub_0000000143573640(&tLocal2);
    }
    Object_14356FB20_11* pLocal9 = (Object_14356FB20_11*)(&pArg1->p10->n160);
    if (!pLocal9->n10 || !pLocal9->n24)
    {
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 229, "Build does not have an encoding table.");
        }
    }
    else
    {
        *(Object_14356FB20_6*)(&tLocal2.n18) = *(Object_14356FB20_6*)pLocal9;
        tLocal2.n28 = pLocal9->n10;
        *(Object_14356FB20_6*)(&tLocal2.n2C) = *(Object_14356FB20_6*)(&pLocal9->n14);
        tLocal2.n3C = pLocal9->n24;
        tLocal2.n48 = 16;
        tLocal2.p40 = sub_0000000143544970(&pLocal9->n28);
        tLocal2.n49 = 0;
        tLocal2.p50 = 0;
        pLocal1->p20 = (char*)pLocal1->p20 + tLocal2.n3C;
        pArg1->pF0 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pLocal9->n10);
        Object_14356FB20_12 tLocal10;
        sub_000000014352F000(&pArg1->p10->n08, &tLocal10, (void*)sub_0000000143571000, pArg1);
        *(Object_14356FB20_10*)&pArg1->pF8 = *(Object_14356FB20_10*)&((Object_14356FB20_13*)sub_0000000143531810(&tLocal10))->p18;
        sub_0000000143551040(sub_0000000143531810(&tLocal10), (Object_143551040*)(&tLocal2.n18), pArg1->pF0, tLocal2.n28, 2, 0);
        sub_0000000143530FE0(&tLocal10);
    }
    Object_14356FB20_14* pLocal11 = (Object_14356FB20_14*)(&pArg1->p10->n88);
    pLocal1->p20 = (char*)pLocal1->p20 + pLocal11->n24;
    *(Object_14356FB20_6*)(&tLocal2.n58) = *(Object_14356FB20_6*)pLocal11;
    tLocal2.n68 = pLocal11->n10;
    *(Object_14356FB20_6*)(&tLocal2.n6C) = *(Object_14356FB20_6*)(&pLocal11->n14);
    tLocal2.n7C = pLocal11->n24;
    tLocal2.p80 = sub_0000000143544970(&pLocal11->n28);
    tLocal2.n88 = 16;
    pArg1->pD8 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pLocal11->n10);
    Object_14356FB20_15 tLocal12;
    sub_000000014352F000(&pArg1->p10->n08, &tLocal12, (void*)sub_0000000143570DA0, pArg1);
    *(Object_14356FB20_10*)&pArg1->pE0 = *(Object_14356FB20_10*)&((Object_14356FB20_13*)sub_0000000143531810(&tLocal12))->p18;
    sub_0000000143551040(sub_0000000143531810(&tLocal12), (Object_143551040*)(&tLocal2.n58), pArg1->pD8, pLocal11->n10, 2, 0);
    sub_0000000143530FE0(&tLocal12);
    if (pArg1->p70 && !((bool (*)(void*, void*, int, void*, void*))pArg1->p70)(pArg1->p78, pArg1->p10, pArg1->n90, pLocal1->p18, pLocal1->p20))
    {
        sub_000000014352C880((Object_14352C880*)pArg1->p10, pArg1->pC8);
        sub_000000014352C880((Object_14352C880*)pArg1->p10, pArg1->pE0);
        sub_000000014352C880((Object_14352C880*)pArg1->p10, pArg1->pF8);
    }
    pArg1->n40 = (E8)4;
    return false;
}
