// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142EF6120_1;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF9590;
struct Object_142EF9590_1;
struct Object_142EF9590_2;
struct Object_142EF9590_3;
struct Object_142EF9590_4;
struct Object_142EF9590_5;
struct Object_142EF9590_6;
struct Object_142EF9590_7;
struct Object_142EF9590_8;
struct Object_142EF9590
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    int n18;                            // 0x18
};
struct Object_142EF9590_5
{
    long long _unk0x00[9];
};
struct Object_142EF9590_6
{
    long long _unk0x00[9];
};
struct Object_142EF9590_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    Object_142EF9590_5 a50[3];
    Object_142EF9590_6 a128[3];
    char _unk0x200[0x18];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xCF];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0xD4];
    unsigned char n3BD;                 // 0x3BD
    unsigned char n3BE;                 // 0x3BE
};
struct Object_142EF9590_2
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
};
struct Object_142EF9590_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_142EF9590_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
};
struct Object_142EF9590_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x56];
    unsigned char n58;                  // 0x58
};
struct Object_142EF9590_8
{
};

struct Object_142EF87B0
{
    void sub_0000000142EF87B0(void**, int*);   // 0x0000000142EF87B0
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* Format(void*, void*, ...);   // 0x00000001404109E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EF6120(Object_142EF6120_1*, void*, int);   // 0x0000000142EF6120
void* sub_0000000142EFC040(void*);   // 0x0000000142EFC040
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960
void sub_0000000142EFF260(void*);   // 0x0000000142EFF260
void sub_0000000142EFF750(void*, void*);   // 0x0000000142EFF750
unsigned long long sub_0000000142EFFD30(void*);   // 0x0000000142EFFD30
// iblis: differs the caller takes 8 bytes

// 0x0000000142EF9590
unsigned int sub_0000000142EF9590(Object_142EF9590_1* pArg1, Object_142EF9590* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned int nLocal1 = 0xFFFFFFFF;
    if (pArg2->n15)
    {
        void* pLocal2;
        Lock_143E5C680(&pLocal2, &pArg1->n00);
        Object_142EF9590_2* pLocal3 = (Object_142EF9590_2*)sub_0000000142B782F0();
        unsigned int nLocal4 = pLocal3->n340;
        void* pLocal5 = &((Object_142EF9590_3*)pArg1)[nLocal4].n08;
        if (pArg1->n3BE)
        {
            sub_0000000142EFF260(pLocal5);
            sub_0000000142EFF750(pLocal5, &pArg1->n218);
            sub_0000000142EFF750(pLocal5, &pArg1->n2E8);
            pArg1->n3BE = 0;
        }
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
        D2_ASSERT_TEXT(sub_0000000142EFFD30(pLocal5), "stats.size() != 0");
        nLocal1 = (unsigned int)sub_0000000142EFFD30(pLocal5);
#line 444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
        D2_ASSERT_TEXT_MESSAGE(nLocal1 < 0x8000, "result < MaxGpuStatCount", "The number of gpu stats being tracked exceeded the MaxGpuStatCount");
        Object_142EF9590_4* pLocal6 = (Object_142EF9590_4*)sub_0000000142EFC040(pLocal5);
        pLocal6->n00 |= nArg5;
        pLocal6->p38 = pArg4;
        void* pLocal7 = &pArg1->a50[nLocal4];
        ((Object_142EF87B0*)pLocal7)->sub_0000000142EF87B0(&pLocal6->p40, &pLocal6->n18);
        if (pArg1->n3BD)
        {
            void* pLocal8 = &pArg1->a128[nLocal4];
            ((Object_142EF87B0*)pLocal8)->sub_0000000142EF87B0(&pLocal6->p48, &pLocal6->n50);
        }
        if (pArg2->n18 != -1)
        {
            Object_142EF9590_7* pLocal9 = (Object_142EF9590_7*)sub_0000000142EFD960(pLocal5, (void*)(long long)pArg2->n18);
            void* pLocal10 = &pLocal6->n58;
            Format(pLocal10, (void*)"%s/%s", c_str(&pLocal9->n58), pArg3);
            pLocal6->n01 = (unsigned char)(pLocal9->n01 + 1);
        }
        else
        {
            void* pLocal11 = &pLocal6->n58;
            Format(pLocal11, (void*)"%s", pArg3);
            pLocal6->n01 = 0;
        }
        Object_142EF9590_8 tLocal12 = {};
        pLocal6->p28 = (void*)(unsigned long long)(unsigned int)sub_0000000140367200(&tLocal12, c_str(&pLocal6->n58));
        pLocal6->n04 = pArg2->n18;
        pArg2->n18 = nLocal1;
        sub_0000000142EF6120((Object_142EF6120_1*)pArg2, pLocal6->p40, pLocal6->n18);
        if (pArg1->n3BD)
        {
            sub_0000000142EF6120((Object_142EF6120_1*)pArg2, pLocal6->p48, pLocal6->n50);
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    }
    return nLocal1;
}
