// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_143611DA0;
struct Object_1436132D0;
struct Object_143627A10;
struct Object_143629A70;
struct Object_143629A70_2;
struct Object_143629D50;
struct Object_143629D50_1;
struct Object_143629E50;
struct Object_14362A370_3;
struct Object_14362A720;
struct Object_14362A720_1;
struct Object_14362AA50;
struct Object_14362AAD0;
struct Object_14362D5E0;
struct Object_143653880;
struct Object_143653950;
enum casResult : int;
struct Object_1436293B0;
struct Object_1436293B0_1;
struct Object_1436293B0_2;
struct Object_1436293B0_3;
struct Object_1436293B0_4;
struct Object_1436293B0_5;
struct Object_1436293B0_6;
struct Object_1436293B0_7;
struct Object_1436293B0_7;
struct Object_1436293B0_9;
struct Object_1436293B0_10;
struct Object_1436293B0_7;
struct Object_1436293B0_7;
struct Object_1436293B0_7;
struct Object_1436293B0
{
    void* p00;                          // 0x00
    Object_1436293B0_1* p08;            // 0x08
    Object_1436293B0_10* p10;           // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
};
struct Object_1436293B0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_1436293B0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F7];
    void* pA28;                         // 0xA28
};
struct Object_1436293B0_3
{
    Object_1436293B0_2* p00;            // 0x00
    char _unk0x08[0x94];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xBB];
    long long n158;                     // 0x158
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
    char _unk0x169[0x1];
    unsigned char n16A;                 // 0x16A
};
struct Object_1436293B0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_1436293B0_5
{
    void* _unk0x00[1];
};
struct Object_1436293B0_6
{
    void* _unk0x00[2];
};
struct Object_1436293B0_7
{
    void* _unk0x00[2];
};
struct Object_1436293B0_9
{
    void* _unk0x00[2];
};
struct Object_1436293B0_10
{
    unsigned char n00;                  // 0x00
};

void* Min(void*, void*);   // 0x0000000140344000
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143611780(Object_1436132D0*, void*, long long, int, void*, void**, void*, void*, int);   // 0x0000000143611780
int sub_0000000143611DA0(Object_143611DA0*, void*, void*, void*);   // 0x0000000143611DA0
struct Mem_143612090
{
    int sub_0000000143612090(void*, long long, int, void*, void*, void*);   // 0x0000000143612090
    // iblis: differs a member
};
bool bcAtomicFlagTestAndSet(void*, int);   // 0x00000001436264C0
bool sub_0000000143627A10(Object_143627A10*);   // 0x0000000143627A10
void sub_00000001436289D0(Object_143629E50*, void*);   // 0x00000001436289D0
void sub_0000000143628E90(void*, void*, void*);   // 0x0000000143628E90
void* sub_0000000143629A70(Object_143629A70*, Object_143629A70_2*, unsigned char*);   // 0x0000000143629A70
void sub_0000000143629D50(Object_143629D50*, Object_143629D50_1*, int, unsigned char);   // 0x0000000143629D50
int sub_000000014362A370(Object_14362A370_3*, void*, void*, void*, unsigned char);   // 0x000000014362A370
int sub_000000014362A720(Object_14362A720_1*, Object_14362A720*);   // 0x000000014362A720
bool sub_000000014362AA50(Object_14362AA50*, void*);   // 0x000000014362AA50
bool sub_000000014362AAD0(Object_14362AAD0*, long long);   // 0x000000014362AAD0
void* sub_000000014362BDD0(int);   // 0x000000014362BDD0
bool sub_000000014362BDF0(void*, void*);   // 0x000000014362BDF0
void* sub_000000014362D5E0(Object_14362D5E0*, void*);   // 0x000000014362D5E0
void* sub_000000014362D720(void*, void*);   // 0x000000014362D720
struct Mem_143653880
{
    void* sub_0000000143653880(long long);   // 0x0000000143653880
    // iblis: differs a member
};
int sub_0000000143653950(Object_143653950*);   // 0x0000000143653950
struct Mem_1436539C0
{
    void* sub_00000001436539C0(void*);   // 0x00000001436539C0
    // iblis: differs a member
};
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436293B0
void sub_00000001436293B0(void* pArg1, void* pArg2, void* pArg3)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
    Object_1436293B0* pLocal1 = (Object_1436293B0*)pArg1;
    Object_1436293B0_3* pLocal2 = (Object_1436293B0_3*)pLocal1->p00;
    int nLocal3 = 0;
    unsigned int nLocal4 = 0;
    void* pLocal5 = sub_000000014362BDD0(pLocal1->p08->n1C);
    void* pLocal6 = pLocal2->p00->pA28;
    nLocal3 = sub_0000000143611DA0((Object_143611DA0*)pLocal6, pArg3, &nLocal4, 0);
    if (nLocal3)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 750, "Getting the result of an async write failed. Error: %s", (void*)sub_00000001435F0750((casResult)nLocal3));
        void* pLocal7 = &pLocal2->p00->n30;
        sub_00000001435FCA60(pLocal7, (void*)"dynamic.compaction.error.get_write_result", (void*)1, 1.0f);
        sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal3, 1);
        return;
    }
    else
    {
        if (nLocal4 < pLocal1->n38)
        {
            void* pLocal8 = sub_0000000143602E60(1);
            nLocal3 = ((Mem_143612090*)pLocal2->p00->pA28)->sub_0000000143612090((void*)((unsigned long long)nLocal4 + (long long)pLocal1->p30), (long long)((char*)((Mem_1436539C0*)pLocal1->p10)->sub_00000001436539C0(pLocal5) + pLocal1->n3C + nLocal4), pLocal1->n38 - nLocal4, pLocal8, (void*)sub_00000001436293B0, pArg1);
            if (nLocal3)
            {
                sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal3, 1);
                return;
            }
        }
    }
    pLocal1->n3C += nLocal4;
    unsigned int nLocal14 = sub_0000000143653950((Object_143653950*)pLocal1->p10) - pLocal1->n3C;
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT((unsigned int)sub_0000000143653950((Object_143653950*)pLocal1->p10) >= pLocal1->n3C, "request->spanList->GetTotalSpanSize() >= request->totalBytesMoved");
    if (nLocal14 > 0)
    {
        pLocal1->n38 = ((Object_1436293B0_4*)Min(&pLocal2->n9C, &nLocal14))->n00;
        Object_1436293B0_5 tLocal21 = {};
        void* pLocal15 = sub_0000000143602E60(0);
        void* pLocal16 = pLocal2->p00->pA28;
        nLocal3 = sub_0000000143611780((Object_1436132D0*)pLocal16, pLocal1->p30, (long long)((char*)((Mem_143653880*)pLocal1->p10)->sub_0000000143653880((long long)pLocal5) + pLocal1->n3C), pLocal1->n38, pLocal15, (void**)(&tLocal21), (void*)sub_0000000143628E90, pLocal1, 0);
        if (nLocal3)
        {
            void* pLocal22 = &pLocal2->p00->n30;
            sub_00000001435FCA60(pLocal22, (void*)"dynamic.compaction.error.async_read", (void*)1, 1.0f);
            sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal3, 1);
            return;
        }
        return;
    }
    unsigned char nLocal23 = (unsigned char)sub_000000014362BDF0(pLocal1->p10, pLocal5);
    Object_1436293B0_6 tLocal25;
    void* pLocal24 = &tLocal25;
    Object_1436293B0_7 tLocal26;
    tLocal26 = *(Object_1436293B0_7*)sub_000000014362D720(pLocal24, &pLocal1->n18);
    Object_1436293B0_9 tLocal28;
    void* pLocal27 = &tLocal28;
    Object_1436293B0_7 tLocal29;
    tLocal29 = *(Object_1436293B0_7*)sub_000000014362D5E0((Object_14362D5E0*)pLocal27, &pLocal1->p10->n00);
    Object_1436293B0_7 tLocal30;
    tLocal30 = tLocal26;
    Object_1436293B0_7 tLocal31;
    tLocal31 = tLocal29;
    nLocal3 = sub_000000014362A370((Object_14362A370_3*)pLocal2, &tLocal31, &tLocal30, pLocal5, nLocal23);
    unsigned char nLocal32 = 0;
    void* pLocal33 = sub_0000000143629A70((Object_143629A70*)pLocal2, (Object_143629A70_2*)pLocal1, &nLocal32);
    if (nLocal32)
    {
        nLocal3 = sub_000000014362A720((Object_14362A720_1*)pLocal2, (Object_14362A720*)pLocal1->p08);
        if (nLocal3)
        {
            sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal3, 0);
            return;
        }
    }
    if (!pLocal2->n168)
    {
        if (sub_000000014362AA50((Object_14362AA50*)pLocal2, pLocal33))
        {
            bcAtomicFlagTestAndSet(&pLocal2->n16A, 5);
        }
    }
    else
    {
        void* pLocal34 = sub_00000001403EE5A0();
        void* pLocal35 = sub_000000014068D970(pLocal34, pLocal2->p160);
        if (sub_000000014362AAD0((Object_14362AAD0*)pLocal2, (long long)pLocal35))
        {
            bcAtomicFlagTestAndSet(&pLocal2->n16A, 5);
        }
        if (sub_0000000140388CF0((long long)pLocal35, pLocal2->n158))
        {
            sub_0000000143627A10((Object_143627A10*)pLocal2);
        }
    }
    sub_00000001436289D0((Object_143629E50*)pLocal2, pLocal1);
}
