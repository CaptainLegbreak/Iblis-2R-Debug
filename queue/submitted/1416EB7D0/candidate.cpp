// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140F4CF20;
struct Object_1416DBF40;
struct Object_1416F1840_1;
struct Object_1416F3660;
struct Object_1416EB7D0;
struct Object_1416EB7D0_1;
struct Object_1416EB7D0_2;
struct Object_1416EB7D0_3;
struct Object_1416EB7D0_4;
struct Object_1416EB7D0_5;
struct Object_1416EB7D0_6;
struct Object_1416EB7D0_7;
struct Object_1416EB7D0_8;
struct Object_1416EB7D0
{
    char _unk0x00[0x34];
    float f34;                          // 0x34
    int n38;                            // 0x38
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x1];
    unsigned char n46;                  // 0x46
};
struct Object_1416EB7D0_1
{
    void* _unk0x00[2];
};
struct Object_1416EB7D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_1416EB7D0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416EB7D0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416EB7D0_5
{
    unsigned long long n00;             // 0x00
    void* _unk0x08[1];
};
struct Object_1416EB7D0_6
{
    void* _unk0x00[8];
};
struct Object_1416EB7D0_7
{
    void* _unk0x00[2];
};
struct Object_1416EB7D0_8
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};

extern int g_0000000149A21924;   // 0x0000000149A21924
extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void sub_0000000140F4CF20(Object_140F4CF20*, unsigned long long);   // 0x0000000140F4CF20
int sub_00000001416DBF40(Object_1416DBF40*);   // 0x00000001416DBF40
int sub_00000001416EC600();   // 0x00000001416EC600
// iblis: differs the caller takes 4 bytes
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0
bool sub_00000001416ED540(int);   // 0x00000001416ED540
void sub_00000001416F1000(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416F1000
void sub_00000001416F1620(void*);   // 0x00000001416F1620
unsigned char sub_00000001416F1840(Object_1416F1840_1*, Object_1416EB7D0_7, unsigned char, unsigned char);   // 0x00000001416F1840
// iblis: differs a struct is passed by value
void sub_00000001416F2890(void*);   // 0x00000001416F2890
void* sub_00000001416F2A60(void*, unsigned char, void*);   // 0x00000001416F2A60
void* sub_00000001416F3640(void*);   // 0x00000001416F3640
void* sub_00000001416F3660(Object_1416F3660*, void*, unsigned long long, void*);   // 0x00000001416F3660
unsigned char sub_0000000143FD42C0(void*, unsigned long long);   // 0x0000000143FD42C0

// 0x00000001416EB7D0
void sub_00000001416EB7D0(void* pArg1, Object_1416EB7D0* pArg2, Object_1416EB7D0_2* output, Object_1416EB7D0_3* pArg4)
{
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT_MESSAGE(output, "output", "Output pointer must not be null");
    Object_1416EB7D0_1 tLocal1;
    sub_00000001416F3660((Object_1416F3660*)pArg1, &tLocal1, (unsigned long long)pArg2->n3C, (void*)(unsigned long long)pArg2->n40);
    int nLocal2 = (int)((float)(sub_00000001416EC600() * g_0000000149A21924 / 10) * pArg2->f34);
    output->n18 = nLocal2;
    void* pLocal3 = (void*)(long long)(pArg4->n04 / output->n18);
    int nLocal4 = 0;
    void* pLocal5 = 0;
    Object_1416EB7D0_4 tLocal6;
    sub_00000001416F1620(&tLocal6);
    Object_1416EB7D0_5 tLocal7;
    sub_00000001416F1620(&tLocal7);
    sub_00000001416F2890(&output->n00);
    Object_1416EB7D0_6 tLocal8;
    sub_00000001416F1000(&tLocal8, &tLocal1, pArg2, &output, &pLocal3, &nLocal4, &pLocal5, &tLocal7, &tLocal6);
    unsigned char nLocal9 = 0;
    while (tLocal6.p00 < sub_0000000140397EB0(&tLocal1))
    {
        void* pLocal10 = (void*)((long long)sub_0000000140396840(&tLocal1) + (long long)tLocal6.p00);
        void* pLocal11 = pLocal10;
        bool nLocal12 = sub_0000000140397EB0(&tLocal1) >= (char*)tLocal6.p00 + g_000000014ADC9350 && sub_00000001416ECBC0(pLocal11);
        int nLocal13 = sub_00000001416DBF40((Object_1416DBF40*)(&pLocal11));
        unsigned long long nLocal14 = (unsigned long long)((char*)pLocal11 - (char*)pLocal10);
        if (nLocal13 == 10)
        {
            if (!pArg2->n38)
            {
                tLocal6.p00 = (char*)tLocal6.p00 + nLocal14;
            }
            else
            {
                if (sub_00000001416F1840((Object_1416F1840_1*)(&tLocal8), *(Object_1416EB7D0_7*)(&tLocal6), 1, 0))
                {
                    nLocal9 = 1;
                    break;
                }
                sub_0000000140F4CF20((Object_140F4CF20*)(&tLocal1), 1);
            }
        }
        else
        {
            if (nLocal12)
            {
                tLocal6.p00 = (char*)tLocal6.p00 + g_000000014ADC9350;
            }
            else
            {
                Object_1416EB7D0_8* pLocal15 = (Object_1416EB7D0_8*)((void* (*)(int))((void*)(*(long long*)g_000000014ADC93D8)))(nLocal13);
                int nLocal16 = pLocal15->n03;
                if (pArg2->n44 && sub_00000001416ED540(nLocal13))
                {
                    if (tLocal6.n08 > 0 && sub_0000000143FD42C0(sub_0000000140396840(&tLocal1), (unsigned long long)tLocal6.p00))
                    {
                        *(Object_1416EB7D0_7*)(&tLocal7) = *(Object_1416EB7D0_7*)(&tLocal6);
                    }
                    if (tLocal6.n08 + nLocal16 > pArg4->n00 && tLocal7.n00 > 0 && sub_00000001416F1840((Object_1416F1840_1*)(&tLocal8), *(Object_1416EB7D0_7*)(&tLocal7), 0, 0))
                    {
                        nLocal9 = 1;
                        break;
                    }
                    if (tLocal6.n08 + nLocal16 > pArg4->n00 && sub_00000001416F1840((Object_1416F1840_1*)(&tLocal8), *(Object_1416EB7D0_7*)(&tLocal6), 0, 0))
                    {
                        nLocal9 = 1;
                        break;
                    }
                }
                if (pArg2->n46 && tLocal6.n08 + nLocal16 > pArg4->n00)
                {
                    void* pLocal17 = sub_00000001416F2A60(&tLocal1, 10, tLocal6.p00);
                    void* pLocal18 = (void*)((char*)pLocal17 - (char*)tLocal6.p00);
                    if (sub_00000001416F1840((Object_1416F1840_1*)(&tLocal8), *(Object_1416EB7D0_7*)(&tLocal6), 1, 1) || pLocal17 == (void*)-1)
                    {
                        nLocal9 = 1;
                        break;
                    }
                    else
                    {
                        sub_0000000140F4CF20((Object_140F4CF20*)(&tLocal1), (unsigned long long)pLocal18);
                        continue;
                    }
                }
                tLocal6.p00 = (char*)tLocal6.p00 + nLocal14;
                tLocal6.n08 += nLocal16;
                if (sub_00000001416ED540(nLocal13))
                {
                    tLocal6.n0C = tLocal6.n08;
                }
            }
        }
    }
    if (!nLocal9)
    {
        sub_00000001416F1840((Object_1416F1840_1*)(&tLocal8), *(Object_1416EB7D0_7*)(&tLocal6), 1, 0);
    }
    output->n1C = nLocal4;
    int nLocal19 = (int)(long long)sub_00000001416F3640(&output->n00) * output->n18;
    output->n20 = nLocal19;
}
