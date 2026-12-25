// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_14074C0B0;
struct Object_1407715D0;
struct Object_140FB2290;
struct Object_140FC3390;
struct Object_14169F8A0;
struct Object_142A47E70;
struct Object_142A48330;
struct Object_143EE5090;
struct Widget;
struct Object_143EDD880;
struct Object_143EDD880_1;
struct Object_143EDD880
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                 // 0x110
};
struct Object_143EDD880_1
{
    int n00;                            // 0x00
};

struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_000000014074AC70(void*);   // 0x000000014074AC70
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_0000000140FAE4D0(void*);   // 0x0000000140FAE4D0
int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290
void* sub_0000000140FBFED0(void*);   // 0x0000000140FBFED0
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_000000014169D2C0(void*);   // 0x000000014169D2C0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void sub_0000000142A48330(Object_142A48330*);   // 0x0000000142A48330
void* sub_0000000143EE0A60(void*);   // 0x0000000143EE0A60
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
bool sub_0000000143EE4AF0(void*);   // 0x0000000143EE4AF0
bool sub_0000000143EE5090(Object_143EE5090*);   // 0x0000000143EE5090

struct Object_143EE36C0;
struct Object_143EE36C0
{
    void* p00;                          // 0x00
};
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_00000001414ACE20(void*, void*, void*);   // 0x00000001414ACE20
// iblis: differs what a check hands on is known by its address here

// 0x0000000143EDD880
bool sub_0000000143EDD880(Object_143EDD880* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal2 && pArg1->p90)
    {
        int nLocal3 = sub_0000000142A47E70((Object_142A47E70*)pArg1->p90);
        void* pLocal4 = sub_0000000140FAE4D0(pLocal2);
        if (pLocal4)
        {
            int nLocal5;
            if (nLocal3 != (nLocal5 = sub_0000000140FB2290((Object_140FB2290*)pLocal4)))
            {
                void* pLocal6 = pArg1->p90;
                ((Object_142A48110*)pLocal6)->sub_0000000142A48110(nLocal5);
                nLocal1 = 1;
            }
        }
        else
        {
            void* pLocal7 = sub_0000000143EE0A60(pLocal2);
            if (pLocal7)
            {
                int nLocal8;
                if (nLocal3 != (nLocal8 = sub_00000001407715D0((Object_1407715D0*)pLocal7)))
                {
                    void* pLocal9 = pArg1->p90;
                    ((Object_142A48110*)pLocal9)->sub_0000000142A48110(nLocal8);
                    nLocal1 = 1;
                }
            }
            else
            {
                void* pLocal10 = sub_000000014169D2C0(pLocal2);
                if (pLocal10)
                {
                    int nLocal11;
                    if (nLocal3 != (nLocal11 = sub_000000014169F8A0((Object_14169F8A0*)pLocal10)))
                    {
                        void* pLocal12 = pArg1->p90;
                        ((Object_142A48110*)pLocal12)->sub_0000000142A48110(nLocal11);
                        nLocal1 = 1;
                    }
                }
                else
                {
                    void* pLocal13 = sub_0000000140FBFED0(pLocal2);
                    if (pLocal13)
                    {
                        int nLocal14;
                        if (sub_0000000140561820(sub_0000000140FC3390((Object_140FC3390*)pLocal13)) && nLocal3 != (nLocal14 = ((Object_143EDD880_1*)sub_0000000140FC3D40(sub_0000000140FC3390((Object_140FC3390*)pLocal13)))->n00))
                        {
                            void* pLocal15 = pArg1->p90;
                            ((Object_142A48110*)pLocal15)->sub_0000000142A48110(nLocal14);
                            nLocal1 = 1;
                        }
                    }
                    else
                    {
                        void* pLocal16 = sub_000000014074AC70(pLocal2);
                        if (pLocal16)
                        {
                            int nLocal17;
                            if (nLocal3 != (nLocal17 = sub_000000014074C0B0((Object_14074C0B0*)pLocal16)))
                            {
                                void* pLocal18 = pArg1->p90;
                                ((Object_142A48110*)pLocal18)->sub_0000000142A48110(nLocal17);
                                nLocal1 = 1;
                            }
                        }
                        else
                        {
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                            BC_ASSERT_SAY(false, (&c0 = *(Object_143EE36C0*)(&pLocal2)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                        }
                    }
                }
            }
        }
        if (nLocal1)
        {
            if (!sub_0000000143EE4AF0(pArg1->p90) && (sub_0000000143EE5090((Object_143EE5090*)pArg2) || pArg1->n110))
            {
                sub_0000000142A48330((Object_142A48330*)pArg1->p90);
            }
            void* pLocal19 = &pArg1->nC0;
            sub_0000000143EE41B0(pLocal19, pArg2);
            void* pLocal20 = &pArg1->nE8;
            sub_0000000143EE41B0(pLocal20, pArg2);
        }
    }
    return *(bool*)&nLocal1;
}
