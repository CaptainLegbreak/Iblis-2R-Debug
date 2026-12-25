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
struct Object_1415FD020;
struct Object_14161E570;
struct Object_141697CE0;
struct Object_14169F8A0;
struct Object_1416B4890;
struct Object_142A48330;
struct Object_143EE5090;
struct Widget;
struct Object_143EDE2A0;
struct Object_143EDE2A0_1;
struct Object_143EDE2A0_2;
struct Object_143EDE2A0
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
struct Object_143EDE2A0_1
{
    int n00;                            // 0x00
};
struct Object_143EDE2A0_2
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_000000014072B8E0(void*);   // 0x000000014072B8E0
void* sub_000000014074AC70(void*);   // 0x000000014074AC70
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_0000000140FAE4D0(void*);   // 0x0000000140FAE4D0
int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290
void* sub_0000000140FBFED0(void*);   // 0x0000000140FBFED0
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_000000014161E570(Object_14161E570*, int);   // 0x000000014161E570
void sub_0000000141697CE0(Object_141697CE0*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void* sub_000000014169D2C0(void*);   // 0x000000014169D2C0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_00000001416B4890(Object_1416B4890*, int);   // 0x00000001416B4890
void sub_0000000142A48330(Object_142A48330*);   // 0x0000000142A48330
void* sub_0000000143EE0A60(void*);   // 0x0000000143EE0A60
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
bool sub_0000000143EE5090(Object_143EE5090*);   // 0x0000000143EE5090

struct Object_143EE3C40;
struct Object_143EE3C40
{
    void* p00;                          // 0x00
};
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_00000001414ACE20(void*, void*, void*);   // 0x00000001414ACE20
// iblis: differs what a check hands on is known by its address here

// 0x0000000143EDE2A0
void sub_0000000143EDE2A0(Object_143EDE2A0* pArg1, Object_143EDE2A0_2* pArg2, int nArg3)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        unsigned char nLocal2 = 0;
        void* pLocal3 = sub_0000000140FAE4D0(pLocal1);
        if (pLocal3)
        {
            int nLocal4 = sub_0000000140FB2290((Object_140FB2290*)pLocal3);
            if (nLocal4 != nArg3)
            {
                sub_000000014161B270(pLocal3, nArg3);
                nLocal2 = 1;
            }
        }
        else
        {
            void* pLocal5 = sub_0000000143EE0A60(pLocal1);
            if (pLocal5)
            {
                int nLocal6 = sub_00000001407715D0((Object_1407715D0*)pLocal5);
                if (nLocal6 != nArg3)
                {
                    sub_0000000141697CE0((Object_141697CE0*)pLocal5, nArg3, 1, 1);
                    nLocal2 = 1;
                }
            }
            else
            {
                void* pLocal7 = sub_000000014169D2C0(pLocal1);
                if (pLocal7)
                {
                    int nLocal8 = sub_000000014169F8A0((Object_14169F8A0*)pLocal7);
                    if (nLocal8 != nArg3)
                    {
                        sub_00000001416B4890((Object_1416B4890*)pLocal7, nArg3);
                        nLocal2 = 1;
                    }
                }
                else
                {
                    void* pLocal9 = sub_0000000140FBFED0(pLocal1);
                    if (pLocal9)
                    {
                        int nLocal10 = sub_0000000140561820(sub_0000000140FC3390((Object_140FC3390*)pLocal9)) ? ((Object_143EDE2A0_1*)sub_0000000140FC3D40(sub_0000000140FC3390((Object_140FC3390*)pLocal9)))->n00 : -1;
                        if (nLocal10 != nArg3)
                        {
                            sub_000000014161E570((Object_14161E570*)pLocal9, nArg3);
                            nLocal2 = 1;
                        }
                    }
                    else
                    {
                        void* pLocal11 = sub_000000014074AC70(pLocal1);
                        if (pLocal11)
                        {
                            int nLocal12 = sub_000000014074C0B0((Object_14074C0B0*)pLocal11);
                            if (nLocal12 != nArg3)
                            {
                                sub_00000001415FBDC0((Object_1415FD020*)pLocal11, nArg3 ? true : false);
                                nLocal2 = 1;
                            }
                        }
                        else
                        {
                            switch ((long long)sub_000000014072B8E0(pLocal1))
                            {
                            case 0:
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                                BC_ASSERT_SAY(false, (&c0 = *(Object_143EE3C40*)(&pLocal1)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                            }
                        }
                    }
                }
            }
        }
        if (nLocal2)
        {
            if (sub_0000000143EE5090((Object_143EE5090*)pArg2) || pArg1->n110)
            {
                sub_0000000142A48330((Object_142A48330*)pArg1->p90);
            }
            void* pLocal13 = &pArg1->nC0;
            sub_0000000143EE41B0(pLocal13, pArg2);
            void* pLocal14 = &pArg1->nE8;
            sub_0000000143EE41B0(pLocal14, pArg2);
            pArg2->n198 = 1;
        }
    }
}
