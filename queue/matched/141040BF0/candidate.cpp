// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_141041420;
struct Object_1414434B0;
struct Object_141443A90_1;
struct Object_142FD9D60;
struct Object_141040BF0;
struct Object_141040BF0_1;
struct Object_141040BF0_2;
struct Object_141040BF0_3;
struct Object_141040BF0_4;
struct Object_141040BF0_5;
struct Object_141040BF0_6;
struct Object_141040BF0_7;
struct Object_141040BF0_8;
struct Object_141040BF0_9;
struct Object_141040BF0_10;
struct Object_141040BF0_11;
struct Object_141040BF0_12;
struct Object_141040BF0_13;
struct Object_141040BF0
{
    long long _unk0x00[61];
};
struct Object_141040BF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D3];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_141040BF0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141040BF0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141040BF0_4
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_5
{
    void* _unk0x00[5];
};
struct Object_141040BF0_6
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_7
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_8
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_9
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_10
{
    void* p00;                          // 0x00
};
struct Object_141040BF0_11
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141040BF0_12
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
};
struct Object_141040BF0_13
{
    void* p00;                          // 0x00
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_0000000141045660(void*);   // 0x0000000141045660
void sub_0000000141050D40(void*);   // 0x0000000141050D40
void* sub_000000014105A980(void*);   // 0x000000014105A980
void* sub_000000014105A9D0(void*);   // 0x000000014105A9D0
void* sub_000000014105AA00(void*);   // 0x000000014105AA00
void* sub_000000014105AA20(void*);   // 0x000000014105AA20
void* sub_000000014105AA30(void*);   // 0x000000014105AA30
void* sub_000000014105AC60(void*, int);   // 0x000000014105AC60
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_000000014105E8F0(void*, void*, int);   // 0x000000014105E8F0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014106F4C0(void*);   // 0x000000014106F4C0
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* sub_00000001414434B0(Object_1414434B0*, void*, void*, void*);   // 0x00000001414434B0
void sub_0000000141443A90(void*, Object_141443A90_1*, int);   // 0x0000000141443A90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D500(void*, int);   // 0x0000000142A4D500
void sub_0000000142F672A0(void*, void*);   // 0x0000000142F672A0
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60

// 0x0000000141040BF0
unsigned char sub_0000000141040BF0(int nArg1)
{
    bool nLocal1 = 1;
    if (sub_000000014106FA00(nArg1))
    {
        Object_141040BF0_1* pLocal2 = (Object_141040BF0_1*)((Object_141040BF0*)g_000000014AA402C8 + nArg1);
        if (pLocal2->n1E4)
        {
            void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal4 = &pLocal2->n10;
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
            D2_ASSERT_TEXT(sub_000000014067AF70(pLocal4), "instance");
            void* pLocal5 = sub_00000001406806C0(sub_000000014067B010(pLocal4));
            int nLocal6 = 0;
            void* pLocal7 = pLocal5;
            Object_141040BF0_2* pLocal8 = (Object_141040BF0_2*)sub_00000001410784E0(pLocal7);
            void* pLocal9 = sub_000000014107A060(pLocal7);
            for (; pLocal8 != pLocal9; pLocal8 = (Object_141040BF0_2*)(&pLocal8->n04))
            {
                int nLocal10 = pLocal8->n00;
                int nLocal11 = sub_0000000142A4D500(pLocal3, nLocal10);
                nLocal6 += nLocal11;
            }
            nLocal1 = !nLocal6;
            if (nLocal1)
            {
                void* pLocal12 = sub_000000014105E7A0(pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal4)));
                if (pLocal12)
                {
                    void* pLocal13 = pLocal12;
                    if (sub_000000014106B340(pLocal13))
                    {
                        void* pLocal14 = sub_00000001406806C0(sub_000000014067B010(pLocal4));
                        Object_141040BF0_3* pLocal15 = (Object_141040BF0_3*)sub_0000000140689B60(pLocal14);
                        void* pLocal16 = sub_000000014068AEE0(pLocal14);
                        for (; pLocal15 != pLocal16; pLocal15 = (Object_141040BF0_3*)(&pLocal15->n04))
                        {
                            int nLocal17 = pLocal15->n00;
                            Object_141040BF0_4* pLocal18 = (Object_141040BF0_4*)sub_0000000140672C60(pLocal3, nLocal17);
                            if (pLocal18)
                            {
                                void* pLocal19 = pLocal18->p00;
                                sub_0000000142F672A0(pLocal19, pLocal13);
                            }
                        }
                    }
                    void* pLocal20 = sub_000000014105AC60(pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal4)));
                    if (false)
                    {
                        sub_0000000141050D40(pLocal20);
                    }
                }
                Object_141040BF0_5 tLocal21;
                sub_000000014105E8F0(pLocal3, &tLocal21, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal4)));
                Object_141040BF0_6* pLocal22 = (Object_141040BF0_6*)sub_000000014105AA30(sub_0000000141045660(&tLocal21));
                Object_141040BF0_7* pLocal23 = (Object_141040BF0_7*)sub_000000014105A980(sub_0000000141045660(&tLocal21));
                Object_141040BF0_8* pLocal24 = (Object_141040BF0_8*)sub_000000014105A9D0(sub_0000000141045660(&tLocal21));
                Object_141040BF0_9* pLocal25 = (Object_141040BF0_9*)sub_000000014105AA00(sub_0000000141045660(&tLocal21));
                Object_141040BF0_10* pLocal26 = (Object_141040BF0_10*)sub_000000014105AA20(sub_0000000141045660(&tLocal21));
                if (pLocal22->p00 && pLocal23->p00 && pLocal24->p00 && pLocal25->p00 && pLocal26->p00)
                {
                    void* pLocal27 = pLocal22->p00;
                    void* pLocal28 = sub_000000014106F6C0(pLocal25->p00);
                    void* pLocal29 = pLocal24->p00;
                    void* pLocal30 = pLocal23->p00;
                    sub_00000001414434B0((Object_1414434B0*)pLocal27, pLocal30, pLocal29, pLocal28);
                    void* pLocal31 = pLocal22->p00;
                    void* pLocal32 = sub_000000014106F4C0(pLocal26->p00);
                    sub_0000000141443A90(pLocal31, (Object_141443A90_1*)pLocal32, 3);
                }
                Object_141040BF0_12* pLocal33 = (Object_141040BF0_12*)sub_0000000140672CD0(pLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal4)));
                if (pLocal33)
                {
                    void* pLocal34 = sub_00000001406806C0(sub_000000014067B010(pLocal4));
                    Object_141040BF0_11* pLocal35 = (Object_141040BF0_11*)sub_0000000140689B60(pLocal34);
                    void* pLocal36 = sub_000000014068AEE0(pLocal34);
                    for (; pLocal35 != pLocal36; pLocal35 = (Object_141040BF0_11*)(&pLocal35->n04))
                    {
                        int nLocal37 = pLocal35->n00;
                        Object_141040BF0_13* pLocal38 = (Object_141040BF0_13*)sub_000000014105E880(pLocal3, nLocal37);
                        if (pLocal38)
                        {
                            pLocal33->n98 = nLocal37;
                            void* pLocal39 = pLocal38->p00;
                            sub_0000000142FD9D60((Object_142FD9D60*)pLocal39, 0);
                            break;
                        }
                    }
                }
                pLocal2->n1E4 = 0;
            }
        }
    }
    return (unsigned char)nLocal1;
}
