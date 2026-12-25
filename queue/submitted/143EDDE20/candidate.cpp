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

struct Object_140384160;
struct Object_1415FD020;
struct Object_14161E570;
struct Object_141697CE0;
struct Object_1416B4890;
struct Object_1416B4C50;
struct Object_142A47E70;
struct Widget;
struct Object_143EDDE20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_143EDDE20
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
};

struct Object_142A481A0
{
    void* sub_0000000142A481A0();   // 0x0000000142A481A0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140366590(void*);   // 0x0000000140366590
void* sub_000000014072B8E0(void*);   // 0x000000014072B8E0
void* sub_000000014074AC70(void*);   // 0x000000014074AC70
void* sub_0000000140FAE4D0(void*);   // 0x0000000140FAE4D0
void* sub_0000000140FBFED0(void*);   // 0x0000000140FBFED0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_000000014161E570(Object_14161E570*, int);   // 0x000000014161E570
void sub_0000000141697CE0(Object_141697CE0*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void* sub_000000014169D2C0(void*);   // 0x000000014169D2C0
void sub_00000001416B4890(Object_1416B4890*, int);   // 0x00000001416B4890
int sub_00000001416B4C50(Object_1416B4C50*, Object_140384160);   // 0x00000001416B4C50
// iblis: differs an object is passed by value
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void* sub_0000000143EE0A60(void*);   // 0x0000000143EE0A60
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
bool sub_0000000143EE4EE0(void*);   // 0x0000000143EE4EE0

struct Object_143EE3820;
struct Object_143EE3820
{
    void* p00;                          // 0x00
};
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_00000001414ACE20(void*, void*, void*);   // 0x00000001414ACE20
// iblis: differs what a check hands on is known by its address here

// 0x0000000143EDDE20
void sub_0000000143EDDE20(Object_143EDDE20* pArg1, void* pArg2)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        void* pLocal2 = sub_0000000140FAE4D0(pLocal1);
        if (pLocal2)
        {
            sub_000000014161B270(pLocal2, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
        }
        else
        {
            void* pLocal3 = sub_0000000143EE0A60(pLocal1);
            if (pLocal3)
            {
                sub_0000000141697CE0((Object_141697CE0*)pLocal3, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90), 1, 0);
            }
            else
            {
                void* pLocal4 = sub_000000014169D2C0(pLocal1);
                if (pLocal4)
                {
                    if (sub_0000000143EE4EE0(pArg1->p90))
                    {
                        int nLocal5 = sub_00000001416B4C50((Object_1416B4C50*)pLocal4, Object_140384160(((Object_142A481A0*)pArg1->p90)->sub_0000000142A481A0()));
                        if (nLocal5 >= 0)
                        {
                            sub_00000001416B4890((Object_1416B4890*)pLocal4, nLocal5);
                        }
                    }
                    else
                    {
                        sub_00000001416B4890((Object_1416B4890*)pLocal4, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
                    }
                }
                else
                {
                    void* pLocal6 = sub_0000000140FBFED0(pLocal1);
                    if (pLocal6)
                    {
                        sub_000000014161E570((Object_14161E570*)pLocal6, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
                    }
                    else
                    {
                        void* pLocal7 = sub_000000014074AC70(pLocal1);
                        if (pLocal7)
                        {
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal7, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90) ? true : false);
                        }
                        else
                        {
                            switch ((long long)sub_000000014072B8E0(pLocal1))
                            {
                            case 0:
                                switch ((long long)sub_0000000140366590(pLocal1))
                                {
                                case 0:
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                                    BC_ASSERT_SAY(false, (&c0 = *(Object_143EE3820*)(&pLocal1)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                                }
                            }
                        }
                    }
                }
            }
        }
        void* pLocal8 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal8, pArg2);
    }
}
