// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142C9F3F0;
struct Object_142CA1FE0;
struct Object_142CA1FE0_1;
struct Object_142CC0070;
struct Object_1430C0770;
struct Object_143022700;
struct Object_143022700_1;
struct Object_143022700_2;
struct Object_143022700_3;
struct Object_143022700_4;
struct Object_143022700_5;
struct Object_143022700_6;
struct Object_143022700_7;
struct Object_143022700_7;
struct Object_143022700_9;
struct Object_143022700_10;
struct Object_143022700_11;
struct Object_143022700_7;
struct Object_143022700_13;
struct Object_143022700_14;
struct Object_143022700_7;
struct Object_143022700_16;
struct Object_143022700_17;
struct Object_143022700_7;
struct Object_143022700_19;
struct Object_143022700_20;
struct Object_143022700_7;
struct Object_143022700_22;
struct Object_143022700_23;
struct Object_143022700_24;
struct Object_143022700_25;
struct Object_143022700_26;
struct Object_143022700_7;
struct Object_143022700_28;
struct Object_143022700_29;
struct Object_143022700_30;
struct Object_143022700_31;
struct Object_143022700_7;
struct Object_143022700_10
{
    long long _unk0x00[117];
};
struct Object_143022700_23
{
    long long _unk0x00[117];
};
struct Object_143022700
{
    Object_143022700_6* p00;            // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x47];
    Object_143022700_10 a68[2];
    Object_143022700_23 a7B8[3];
    unsigned char n12B0;                // 0x12B0
    char _unk0x12B1[0x3A7];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x3A7];
    unsigned char n1A00;                // 0x1A00
    char _unk0x1A01[0x3DF];
    unsigned char n1DE0;                // 0x1DE0
    char _unk0x1DE1[0xF];
    unsigned char n1DF0;                // 0x1DF0
};
struct Object_143022700_1
{
    void* p00;                          // 0x00
};
struct Object_143022700_2
{
    long long _unk0x00[2];
};
struct Object_143022700_3
{
    long long _unk0x00[117];
};
struct Object_143022700_4
{
    void* _unk0x00[5];
};
struct Object_143022700_5
{
    long long _unk0x00[5];
};
struct Object_143022700_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143022700_7
{
    void* _unk0x00[2];
};
struct Object_143022700_9
{
    long long _unk0x00[2];
};
struct Object_143022700_11
{
    void* _unk0x00[5];
};
struct Object_143022700_13
{
    long long _unk0x00[2];
};
struct Object_143022700_14
{
    void* _unk0x00[5];
};
struct Object_143022700_16
{
    long long _unk0x00[2];
};
struct Object_143022700_17
{
    void* _unk0x00[5];
};
struct Object_143022700_19
{
    long long _unk0x00[2];
};
struct Object_143022700_20
{
    void* _unk0x00[5];
};
struct Object_143022700_22
{
    long long _unk0x00[2];
};
struct Object_143022700_24
{
    void* _unk0x00[5];
};
struct Object_143022700_25
{
    long long _unk0x00[6];
};
struct Object_143022700_26
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143022700_28
{
    void* _unk0x00[2];
};
struct Object_143022700_29
{
    long long _unk0x00[192];
};
struct Object_143022700_30
{
    long long _unk0x00[2];
};
struct Object_143022700_31
{
    void* _unk0x00[5];
};

extern char g_000000014B024AF0[];   // 0x000000014B024AF0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* Object_142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142BC15C0(void*, void*);   // 0x0000000142BC15C0
int sub_0000000142C0DFC0(void*);   // 0x0000000142C0DFC0
float sub_0000000142C9F3F0(Object_142C9F3F0*);   // 0x0000000142C9F3F0
void* sub_0000000142CA1FE0(Object_142CA1FE0*, Object_142CA1FE0_1*);   // 0x0000000142CA1FE0
void* sub_0000000142CC0070(Object_142CC0070*, void*, float, int);   // 0x0000000142CC0070
int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60
void* sub_0000000142E777C0(void*, void*, void*, void*, void*, int, void*, void*);   // 0x0000000142E777C0
void* sub_0000000143024BE0(void*, int, int);   // 0x0000000143024BE0
void* sub_0000000143026D90(void*, void*);   // 0x0000000143026D90
void* sub_0000000143026EA0(void*, void*);   // 0x0000000143026EA0
void sub_000000014302CDE0(void*, int, int);   // 0x000000014302CDE0
void sub_000000014302CF00(void*, int, int);   // 0x000000014302CF00
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001430C0770(Object_1430C0770*, void*, void*, int, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0770
void sub_00000001430C08D0(void*, void*, void*, int, int, unsigned char, unsigned char, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C08D0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0

// 0x0000000143022700
void sub_0000000143022700(Object_143022700* pArg1, unsigned char nArg2, void* pArg3, void* allocatedSurfaceVram)
{
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_prismContext");
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(allocatedSurfaceVram, "allocatedSurfaceVram");
    Object_143022700_1 tLocal2;
    tLocal2.p00 = sub_0000000143024BE0(pArg3, pArg1->n10, pArg1->n14);
    void* pLocal3;
    sub_000000014302CDE0(&pLocal3, pArg1->n10, pArg1->n14);
    unsigned long long nLocal4 = (long long)pArg1->n18;
    for (; nLocal4 < (unsigned long long)(long long)pArg1->n1C; ++nLocal4)
    {
        Object_143022700_2 tLocal13 = {};
        void* pLocal5 = (Object_143022700_3*)g_000000014B024AF0 + (nLocal4);
        Object_143022700_4 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_0000000143026D90(pLocal6, pLocal3);
        Object_143022700_5 tLocal10;
        void* pLocal9 = c_str(sub_000000014037A820((void*)"Captured Surface: ", sub_000000014376FAD0(&tLocal10, (void*)nLocal4)));
        int nLocal11 = sub_0000000141023070(sub_0000000141023070(4, 1), 16);
        void* pLocal12 = pArg1->p00->p10;
        Object_143022700_7 tLocal14;
        tLocal14 = *(Object_143022700_7*)(&tLocal13);
        sub_00000001430C0550(pLocal5, pLocal12, tLocal2.p00, nLocal11, 1, 50, allocatedSurfaceVram, pLocal9, 2, pLocal8, &tLocal14, 1, 0);
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    Object_143022700_9 tLocal21 = {};
    void* pLocal15 = &pArg1->a68[0];
    Object_143022700_11 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = sub_0000000143026D90(pLocal16, pLocal3);
    int nLocal19 = sub_0000000141023070(sub_0000000141023070(4, 1), 16);
    void* pLocal20 = pArg1->p00->p10;
    Object_143022700_7 tLocal22;
    tLocal22 = *(Object_143022700_7*)(&tLocal21);
    sub_00000001430C0550(pLocal15, pLocal20, tLocal2.p00, nLocal19, 1, 41, allocatedSurfaceVram, (void*)"Capture Main Color 0", 2, pLocal18, &tLocal22, 1, 0);
    Object_143022700_13 tLocal29 = {};
    void* pLocal23 = &pArg1->a68[1];
    Object_143022700_14 tLocal25;
    void* pLocal24 = &tLocal25;
    void* pLocal26 = sub_0000000143026D90(pLocal24, pLocal3);
    int nLocal27 = sub_0000000141023070(sub_0000000141023070(4, 1), 8);
    void* pLocal28 = pArg1->p00->p10;
    Object_143022700_7 tLocal30;
    tLocal30 = *(Object_143022700_7*)(&tLocal29);
    sub_00000001430C0550(pLocal23, pLocal28, tLocal2.p00, nLocal27, 1, 41, allocatedSurfaceVram, (void*)"Capture Main Color 1", 2, pLocal26, &tLocal30, 1, 0);
    Object_143022700_16 tLocal38 = {};
    void* pLocal31 = &pArg1->n12B0;
    Object_143022700_17 tLocal33;
    void* pLocal32 = &tLocal33;
    void* pLocal34 = sub_0000000143026D90(pLocal32, pLocal3);
    int nLocal35 = sub_0000000141023070(4, 1);
    int nLocal36 = sub_0000000141023070(4, 1);
    void* pLocal37 = pArg1->p00->p10;
    Object_143022700_7 tLocal39;
    tLocal39 = *(Object_143022700_7*)(&tLocal38);
    sub_00000001430C08D0(pLocal31, pLocal37, tLocal2.p00, nLocal36, nLocal35, 1, 50, 3, allocatedSurfaceVram, (void*)"Capture Revealage", pLocal34, &tLocal39, 1, 0);
    Object_143022700_19 tLocal47 = {};
    void* pLocal40 = &pArg1->n1658;
    Object_143022700_20 tLocal42;
    void* pLocal41 = &tLocal42;
    void* pLocal43 = sub_0000000143026D90(pLocal41, pLocal3);
    int nLocal44 = sub_0000000141023070(4, 1);
    int nLocal45 = sub_0000000141023070(4, 1);
    void* pLocal46 = pArg1->p00->p10;
    Object_143022700_7 tLocal48;
    tLocal48 = *(Object_143022700_7*)(&tLocal47);
    sub_00000001430C08D0(pLocal40, pLocal46, tLocal2.p00, nLocal45, nLocal44, 1, 50, 3, allocatedSurfaceVram, (void*)"Capture Accumulation", pLocal43, &tLocal48, 1, 0);
    unsigned int nLocal49 = 0;
    for (; nLocal49 < (unsigned int)sub_0000000142C0DFC0(pArg1->a7B8); ++nLocal49)
    {
        void* pLocal50;
        sub_000000014302CF00(&pLocal50, pArg1->n10, pArg1->n14);
        Object_143022700_22 tLocal63 = {};
        void* pLocal51 = &pArg1->a7B8[nLocal49];
        Object_143022700_24 tLocal53;
        void* pLocal52 = &tLocal53;
        void* pLocal54 = sub_0000000143026EA0(pLocal52, pLocal50);
        Object_143022700_25 tLocal56;
        void* pLocal55 = c_str(sub_000000014037A820((void*)"Capture Depth: mip ", sub_000000014376F930(&tLocal56, nLocal49)));
        int nLocal57 = sub_0000000141023070(4, 1);
        Object_143022700_26 tLocal58;
        tLocal58.n00 = sub_0000000142CC4D60(*(int*)((char*)&tLocal2 + 0), nLocal49);
        tLocal58.n04 = sub_0000000142CC4D60(*(int*)((char*)&tLocal2 + 4), nLocal49);
        void* pLocal59 = (void*)(*(long long*)((char*)&tLocal58 + 0));
        void* pLocal60 = pLocal59;
        void* pLocal61 = pLocal60;
        void* pLocal62 = pArg1->p00->p10;
        Object_143022700_7 tLocal64;
        tLocal64 = *(Object_143022700_7*)(&tLocal63);
        sub_00000001430C0770((Object_1430C0770*)pLocal51, pLocal62, pLocal61, nLocal49, nLocal57, 1, nArg2, allocatedSurfaceVram, pLocal55, 2, pLocal54, &tLocal64, 1, 0);
        FreeBuffer(*(Buffer*)(&tLocal56));
    }
    Object_143022700_28 tLocal66;
    void* pLocal65 = &tLocal66;
    void* pLocal67 = Object_142B6DD10(pLocal65, &pArg1->n1DE0);
    void* pLocal68 = pArg1->p08;
    void* pLocal69 = pArg1->p00->p10;
    Object_143022700_29 tLocal70;
    sub_0000000142CA1FE0((Object_142CA1FE0*)(&pArg1->n1DF0), (Object_142CA1FE0_1*)sub_0000000142E777C0(&tLocal70, pLocal69, pLocal68, pLocal67, &pArg1->a7B8[0], 3, &pArg1->n20, (void*)"Depth Mip Passes"));
    sub_0000000142C9F3F0((Object_142C9F3F0*)(&tLocal70));
    Object_143022700_30 tLocal77 = {};
    void* pLocal71 = &pArg1->n1A00;
    Object_143022700_31 tLocal73;
    void* pLocal72 = &tLocal73;
    void* pLocal74 = sub_0000000142BC15C0(pLocal72, (void*)sub_0000000142CC0070);
    int nLocal1 = sub_0000000141023070(sub_0000000141023070(1, 4), 16);
    int nLocal75 = sub_0000000141023070(sub_0000000141023070(1, 4), 8);
    void* pLocal76 = pArg1->p00->p10;
    Object_143022700_7 tLocal78;
    tLocal78 = *(Object_143022700_7*)(&tLocal77);
    sub_00000001430C08D0(pLocal71, pLocal76, tLocal2.p00, nLocal75, nLocal1, 1, 41, 8, allocatedSurfaceVram, (void*)"Capture Color Mips", pLocal74, &tLocal78, 1, 0);
}
