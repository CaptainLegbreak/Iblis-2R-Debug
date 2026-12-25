// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1414CBAE0;
struct Object_143170670;
struct Object_143170670_1;
struct Object_143170670_2;
struct Object_143170670_3;
struct Object_143170670_4;
struct Object_143170670_5;
struct Object_143170670_6;
struct Object_143170670_7;
struct Object_143170670_8;
struct Object_143170670_9;
struct Object_143170670_10;
struct Object_143170670_11;
struct Object_143170670_12;
struct Object_143170670_13;
struct Object_143170670_14;
struct Object_143170670_15;
struct Object_143170670_16;
struct Object_143170670_17;
struct Object_143170670_18;
struct Object_143170670_19;
struct Object_143170670_20;
struct Object_143170670
{
    void* _unk0x00[2];
};
struct Object_143170670_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_143170670_2
{
    int n00;                            // 0x00
};
struct Object_143170670_3
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    void* pF0;                          // 0xF0
    char _unk0xF8[0xF8];
    int n1F0;                           // 0x1F0
};
struct Object_143170670_4
{
    int n00;                            // 0x00
};
struct Object_143170670_5
{
    int n00;                            // 0x00
};
struct Object_143170670_6
{
    int n00;                            // 0x00
};
struct Object_143170670_7
{
    int n00;                            // 0x00
};
struct Object_143170670_8
{
    int n00;                            // 0x00
};
struct Object_143170670_9
{
    int n00;                            // 0x00
};
struct Object_143170670_10
{
    int n00;                            // 0x00
};
struct Object_143170670_11
{
    int n00;                            // 0x00
};
struct Object_143170670_12
{
    int n00;                            // 0x00
};
struct Object_143170670_13
{
    int n00;                            // 0x00
};
struct Object_143170670_14
{
    int n00;                            // 0x00
};
struct Object_143170670_15
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
};
struct Object_143170670_16
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
};
struct Object_143170670_17
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
};
struct Object_143170670_18
{
    int n00;                            // 0x00
};
struct Object_143170670_19
{
    char _unk0x00[0x20];
    int a20[1];
};
struct Object_143170670_20
{
    int n00;                            // 0x00
};
struct Interface_143170670
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};

extern char g_0000000147F17CC0[];   // 0x0000000147F17CC0
extern unsigned char g_000000014B078D06;   // 0x000000014B078D06
extern unsigned char g_000000014B078D07;   // 0x000000014B078D07
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void sub_0000000140E6E310(int const*);   // 0x0000000140E6E310
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
void* sub_0000000141B0CC00(void*);   // 0x0000000141B0CC00
void* sub_0000000141BE1DE0(void*, int);   // 0x0000000141BE1DE0
void* sub_0000000141BE1EB0(void*, int);   // 0x0000000141BE1EB0
void* sub_0000000141BE2120(void*, int);   // 0x0000000141BE2120
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void* sub_0000000142129EF0(void*, void*, void*);   // 0x0000000142129EF0
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E0C5C0(void*);   // 0x0000000142E0C5C0
void* sub_0000000143166100(void*);   // 0x0000000143166100
void* sub_0000000143166120(void*);   // 0x0000000143166120
void* sub_0000000143166FE0(void*);   // 0x0000000143166FE0
bool sub_0000000143175650(D2AssertSite*, const void*, const void*, const void*);   // 0x0000000143175650
// iblis: differs the variables are handed on by their address
int sub_0000000143176340(void*, int, int);   // 0x0000000143176340
void* sub_000000014317A470(unsigned char*, unsigned char);   // 0x000000014317A470
int sub_000000014317B870(void*, int);   // 0x000000014317B870
bool sub_000000014317B8D0(void*, int);   // 0x000000014317B8D0
int sub_000000014317BBF0(void*, int);   // 0x000000014317BBF0
int sub_000000014317BC50(void*, int);   // 0x000000014317BC50
int sub_000000014317BCB0(void*, int);   // 0x000000014317BCB0
int sub_000000014317BD10(void*, int);   // 0x000000014317BD10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001446CF380(void*);   // 0x00000001446CF380
void* sub_00000001446CF3A0(void*);   // 0x00000001446CF3A0
void* sub_00000001446CF480(void*);   // 0x00000001446CF480
void* sub_00000001446CF4A0(void*);   // 0x00000001446CF4A0
void* sub_00000001446CF920(void*);   // 0x00000001446CF920
void* sub_00000001446CF940(void*);   // 0x00000001446CF940
void* sub_00000001446CF960(void*);   // 0x00000001446CF960
void* sub_00000001446CF980(void*);   // 0x00000001446CF980
void* sub_00000001446CF9A0(void*);   // 0x00000001446CF9A0
void* sub_00000001446D00B0(void*);   // 0x00000001446D00B0

namespace PopcornBatchKey { void* Configure(Object_143170670_3* pArg1, Object_143170670_1* pArg2, void* pArg3); }
// 0x0000000143170670
void* PopcornBatchKey::Configure(Object_143170670_3* pArg1, Object_143170670_1* pArg2, void* pArg3)
{
    Object_143170670 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000147F17CC0, 1);
    if (!pArg2->n10)
    {
        int nLocal4;
        int nLocal3 = ((Object_143170670_2*)sub_00000001446D00B0(&nLocal4))->n00;
        void* pLocal5 = pArg2->p20;
        switch (sub_000000014317B870(pLocal5, nLocal3))
        {
        case 5:
            pArg1->n60 = 0;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            pArg1->n60 = 2;
        }
    }
    else
    {
        if (pArg2->n10 == 1)
        {
            int nLocal7;
            int nLocal6 = ((Object_143170670_2*)sub_00000001446D00B0(&nLocal7))->n00;
            void* pLocal8 = pArg2->p20;
            switch (sub_000000014317BC50(pLocal8, nLocal6))
            {
            case 1:
            case 2:
                pArg1->n60 = 0;
                break;
            case 0:
            default:
                pArg1->n60 = 2;
            }
        }
    }
    int nLocal10;
    int nLocal9 = ((Object_143170670_4*)sub_00000001446CF3A0(&nLocal10))->n00;
    void* pLocal11 = pArg2->p20;
    int nLocal12 = sub_000000014317BD10(pLocal11, nLocal9);
    int nLocal14;
    int nLocal13 = ((Object_143170670_5*)sub_00000001446CF4A0(&nLocal14))->n00;
    void* pLocal15 = pArg2->p20;
    int nLocal16 = sub_000000014317BBF0(pLocal15, nLocal13);
    int nLocal18;
    int nLocal17 = ((Object_143170670_6*)sub_0000000143166120(&nLocal18))->n00;
    void* pLocal19 = pArg2->p20;
    int nLocal20 = sub_000000014317BCB0(pLocal19, nLocal17);
    int nLocal22;
    int nLocal21 = ((Object_143170670_7*)sub_0000000143166100(&nLocal22))->n00;
    void* pLocal23 = pArg2->p20;
    if (sub_000000014317B8D0(pLocal23, nLocal21))
    {
        switch (nLocal20)
        {
        case 1:
            pArg1->n64 = 0;
            break;
        case 2:
            pArg1->n64 = 3;
            break;
        case 3:
            pArg1->n64 = 2;
            break;
        case 0:
            pArg1->n64 = 1;
            break;
        case 4:
        case 5:
        default:
            pArg1->n64 = 4;
        }
    }
    else
    {
        int nLocal25;
        int nLocal24 = ((Object_143170670_8*)sub_00000001446CF380(&nLocal25))->n00;
        void* pLocal26 = pArg2->p20;
        if (sub_000000014317B8D0(pLocal26, nLocal24))
        {
            switch (nLocal12)
            {
            case 1:
                pArg1->n64 = 0;
                break;
            case 2:
                pArg1->n64 = 3;
                break;
            case 3:
                pArg1->n64 = 2;
                break;
            case 0:
            default:
                pArg1->n64 = 1;
            }
        }
        else
        {
            int nLocal28;
            int nLocal27 = ((Object_143170670_9*)sub_00000001446CF480(&nLocal28))->n00;
            void* pLocal29 = pArg2->p20;
            if (sub_000000014317B8D0(pLocal29, nLocal27))
            {
                switch (nLocal16)
                {
                case 1:
                    pArg1->n64 = 1;
                    break;
                case 0:
                default:
                    pArg1->n64 = 1;
                }
            }
        }
    }
    pArg1->n68 = 0;
    int nLocal31;
    int nLocal30 = ((Object_143170670_10*)sub_00000001446CF920(&nLocal31))->n00;
    void* pLocal32 = pArg2->p20;
    unsigned char nLocal33 = (unsigned char)sub_000000014317B8D0(pLocal32, nLocal30);
    if (nLocal33)
    {
        do
        {
            if (!g_000000014B078D06 && pArg2->n10 != 1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", (void*)"PopcornBatchKey::Configure", 238, (void*)"renderer.m_RendererType == Renderer_Ribbon", (void*)"renderer.m_RendererType == Renderer_Ribbon", (void*)"renderer.m_RendererType == Renderer_Ribbon"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B078D06 = 1;
                }
            }
        } while (false);
        int nLocal35;
        int nLocal34 = ((Object_143170670_11*)sub_00000001446CF940(&nLocal35))->n00;
        void* pLocal36 = pArg2->p20;
        sub_000000014317A470(&pArg1->n68, sub_000000014317B8D0(pLocal36, nLocal34) ? (unsigned char)2 : (unsigned char)0);
        int nLocal38;
        int nLocal37 = ((Object_143170670_12*)sub_00000001446CF960(&nLocal38))->n00;
        void* pLocal39 = pArg2->p20;
        sub_000000014317A470(&pArg1->n68, sub_000000014317B8D0(pLocal39, nLocal37) ? (unsigned char)4 : (unsigned char)0);
        int nLocal41;
        int nLocal40 = ((Object_143170670_13*)sub_00000001446CF980(&nLocal41))->n00;
        void* pLocal42 = pArg2->p20;
        sub_000000014317A470(&pArg1->n68, sub_000000014317B8D0(pLocal42, nLocal40) ? true : false);
    }
    int nLocal44;
    int nLocal43 = ((Object_143170670_14*)sub_00000001446CF9A0(&nLocal44))->n00;
    void* pLocal45 = pArg2->p20;
    unsigned char nLocal46 = (unsigned char)sub_000000014317B8D0(pLocal45, nLocal43);
    if (nLocal46)
    {
        do
        {
            if (!g_000000014B078D07 && pArg2->n10)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", (void*)"PopcornBatchKey::Configure", 247, (void*)"renderer.m_RendererType == Renderer_Billboard", (void*)"renderer.m_RendererType == Renderer_Billboard", (void*)"renderer.m_RendererType == Renderer_Billboard"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B078D07 = 1;
                }
            }
        } while (false);
        sub_000000014317A470(&pArg1->n68, 2);
        sub_000000014317A470(&pArg1->n68, 4);
    }
    sub_0000000140BC8B20(&pArg1->n98, &((Object_143170670_15*)sub_0000000142E0C020(sub_0000000141C74450(pArg3)))->n18);
    pArg1->pF0 = pArg1;
    pArg1->n1F0 = 0;
    void* pLocal47 = pArg2->p20;
    int nLocal49;
    int nLocal48;
    sub_0000000142129EF0(pLocal47, &nLocal48, sub_0000000143166FE0(&nLocal49));
    void* pLocal50 = c_str(sub_0000000141119B50(((Object_143170670_15*)sub_0000000142E0C020(sub_0000000141C74450(pArg3)))->p00));
    void* pLocal51 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000142E0C5C0(pArg3));
    if (sub_0000000141A459A0(&nLocal48))
    {
        Object_143170670_17* pLocal52 = (Object_143170670_17*)sub_0000000141B0CC00(pArg3);
        void* pLocal53 = pLocal52;
        Object_143170670_16* pLocal54 = (Object_143170670_16*)sub_0000000141BE2120(pLocal53, sub_0000000141A5D650(&nLocal48));
        if (pLocal54->n04 == 25)
        {
            if (sub_0000000141A459A0(&pLocal54->n10))
            {
                void* pLocal55 = &pLocal52->n100;
                Object_143170670_18* pLocal56 = (Object_143170670_18*)sub_0000000141BE1DE0(pLocal55, sub_0000000141A5D650(&pLocal54->n10));
                int nLocal57 = pLocal56->n00;
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
                if (BC_VERIFY_VALUE_WITH((!nLocal57 || nLocal57 == 1 || nLocal57 == 2), "drawResolution == DrawResolutionFull || drawResolution == DrawResolutionHalf || drawResolution == DrawResolutionQuarter", "drawResolution\0filename\0layer", sub_0000000143175650, &nLocal57, &pLocal50, &pLocal51))
                {
                    pArg1->n1F0 = nLocal57;
                }
            }
            else
            {
                if (sub_0000000141A459A0(&pLocal54->n14))
                {
                    void* pLocal58 = &pLocal52->n110;
                    Object_143170670_19* pLocal59 = (Object_143170670_19*)sub_0000000141BE1EB0(pLocal58, sub_0000000141A5D650(&pLocal54->n14));
                    int nLocal60 = ((int*)pLocal59)[0];
                    int nLocal61 = pLocal59->a20[0];
                    if (false)
                    {
                        sub_0000000140E6E310((int const*)(&nLocal61));
                    }
                    LogWrite("Popcorn", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", 313, "Effect %s had a non-constant draw resolution value on layer %s: min %d, max %d", pLocal50, pLocal51, nLocal60, nLocal61);
                    int nLocal62 = nLocal60;
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
                    if (BC_VERIFY_VALUE_WITH((!nLocal62 || nLocal62 == 1 || nLocal62 == 2), "drawResolution == DrawResolutionFull || drawResolution == DrawResolutionHalf || drawResolution == DrawResolutionQuarter", "drawResolution\0filename\0layer", sub_0000000143175650, &nLocal62, &pLocal50, &pLocal51))
                    {
                        pArg1->n1F0 = nLocal62;
                    }
                }
                else
                {
                    LogWrite("Popcorn", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", 325, "Effect %s had an invalid draw resolution on layer %s", pLocal50, pLocal51);
                }
            }
        }
        else
        {
            LogWrite("Popcorn", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", 332, "Effect %s had an invalid draw resolution on layer %s", pLocal50, pLocal51);
        }
    }
    else
    {
        int nLocal63;
        pArg1->n1F0 = sub_0000000143176340(pLocal47, ((Object_143170670_20*)sub_0000000143166FE0(&nLocal63))->n00, 0);
    }
    void* pLocal1 = ((Interface_143170670*)pArg1)->vf4();
    sub_000000014033AAB0(&tLocal2);
    return pLocal1;
}
