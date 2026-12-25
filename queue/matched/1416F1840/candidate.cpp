// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1416F1840;
struct Object_1416F1840_1;
struct Object_1416F1840_2;
struct Object_1416F1840_3;
struct Object_1416F1840_4;
struct Object_1416F1840_5;
struct Object_1416F1840_6;
struct Object_1416F1840_7;
struct Object_1416F1840_8;
struct Object_1416F1840_9;
struct Object_1416F1840_10;
struct Object_1416F1840_11;
struct Object_1416F1840_12;
struct Object_1416F1840
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416F1840_1
{
    void* p00;                          // 0x00
    Object_1416F1840_2* p08;            // 0x08
    Object_1416F1840_6* p10;            // 0x10
    Object_1416F1840_3* p18;            // 0x18
    Object_1416F1840_8* p20;            // 0x20
    Object_1416F1840_10* p28;           // 0x28
    void* p30;                          // 0x30
    Object_1416F1840_12* p38;           // 0x38
};
struct Object_1416F1840_2
{
    char _unk0x00[0x46];
    unsigned char n46;                  // 0x46
};
struct Object_1416F1840_3
{
    unsigned long long n00;             // 0x00
};
struct Object_1416F1840_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1416F1840_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1416F1840_6
{
    Object_1416F1840_5* p00;            // 0x00
};
struct Object_1416F1840_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int n28;                            // 0x28
};
struct Object_1416F1840_8
{
    int n00;                            // 0x00
};
struct Object_1416F1840_9
{
    int n00;                            // 0x00
};
struct Object_1416F1840_10
{
    unsigned long long n00;             // 0x00
};
struct Object_1416F1840_11
{
    long long _unk0x00[2];
};
struct Object_1416F1840_12
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void sub_0000000140F4CF20(void*, void*);   // 0x0000000140F4CF20
void sub_00000001416F2F70(void*, void*);   // 0x00000001416F2F70
void* sub_00000001416F3640(void*);   // 0x00000001416F3640
void* sub_00000001416F3660(void*, void*, void*, void*);   // 0x00000001416F3660

// 0x00000001416F1840
unsigned char sub_00000001416F1840(Object_1416F1840_1* pArg1, Object_1416F1840* pArg2, unsigned char nArg3, unsigned char nArg4)
{
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg2->p00 <= sub_0000000140397EB0(pArg1->p00), "endPos.index <= text.length()", "Tried to end a line that is longer than the actual text");
    bool nLocal1 = pArg1->p08->n46 && &((Object_1416F1840_4*)sub_00000001416F3640(&pArg1->p10->p00->n00))->n01 >= (void*)pArg1->p18->n00;
    if (nLocal1)
    {
        nArg3 = 1;
    }
    int nLocal2 = nArg3 && !nArg4 ? pArg2->n08 : pArg2->n0C;
    void* pLocal3 = pArg1->p10->p00;
    Object_1416F1840_7 tLocal4;
    tLocal4.n10 = nArg3;
    void* pLocal5 = pArg1->p00;
    sub_00000001416F3660(pLocal5, &tLocal4.n18, 0, pArg2->p00);
    tLocal4.n28 = nLocal2;
    sub_00000001416F2F70(pLocal3, &tLocal4.n10);
    pArg1->p20->n00 = ((Object_1416F1840_9*)sub_00000001403BE2E0(pArg1->p20, &nLocal2))->n00;
    void* pLocal6 = pArg1->p00;
    sub_0000000140F4CF20(pLocal6, pArg2->p00);
    ++pArg1->p28->n00;
    tLocal4.p00 = 0;
    tLocal4.n08 = 0;
    tLocal4.n0C = 0;
    *(Object_1416F1840_11*)pArg1->p30 = *(Object_1416F1840_11*)(&tLocal4);
    pArg1->p38->p00 = (void*)((char*)pArg1->p38->p00 - (char*)pArg2->p00);
    pArg1->p38->n08 -= pArg2->n08;
    int nLocal7 = pArg1->p38->n0C - pArg2->n08;
    int nLocal8 = 0;
    int nLocal9 = ((Object_1416F1840_9*)sub_00000001403BE2E0(&nLocal8, &nLocal7))->n00;
    pArg1->p38->n0C = nLocal9;
    return (unsigned char)nLocal1;
}
