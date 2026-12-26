// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct ImVec2;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1403F5630;
struct Object_14046D230_2;
struct Object_140508E30;
struct Object_141119B30;
struct Object_141119C00;
struct Object_1411235E0;
struct Object_141457AB0;
struct Object_14294F280_5;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E190;
struct Object_142E6E1D0;
struct Object_142E6E200;
struct Object_142E6E2A0;
struct Object_142E6E2E0;
struct Object_142E6E740;
struct Object_142F48270;
struct Object_142F48290;
struct Object_142F1D720;
struct Object_142F1D720_1;
struct Object_142F1D720_1;
struct Object_142F1D720_1;
struct Object_142F1D720_1;
struct Object_142F1D720_5;
struct Object_142F1D720_6;
struct Object_142F1D720_7;
struct Object_142F1D720_8;
struct Object_142F1D720_9;
struct Object_142F1D720_10;
struct Object_142F1D720_11;
struct Object_142F1D720_10;
struct Object_142F1D720_13;
struct Object_142F1D720_1;
struct Object_142F1D720_15;
struct Object_142F1D720
{
    void* _unk0x00[2];
};
struct Object_142F1D720_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F1D720_5
{
    char _unk0x00[0x2E4C];
    float f2E4C;                        // 0x2E4C
    char _unk0x2E50[0x13560E];
    unsigned char n13845E;              // 0x13845E
    unsigned char n13845F;              // 0x13845F
    unsigned char n138460;              // 0x138460
    char _unk0x138461[0x177];
    unsigned char n1385D8;              // 0x1385D8
    char _unk0x1385D9[0x17];
    unsigned char n1385F0;              // 0x1385F0
};
struct Object_142F1D720_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142F1D720_7
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};
struct Object_142F1D720_8
{
    float f00;                          // 0x00
};
struct Object_142F1D720_9
{
    void* p00;                          // 0x00
};
struct Object_142F1D720_10
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142F1D720_11
{
    void* _unk0x00[8];
};
struct Object_142F1D720_13
{
    Object_142F1D720_13() = default; Object_142F1D720_13(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_142F1D720_15
{
    unsigned char n00;                  // 0x00
};

struct D2Array_141456EB0
{
    int& operator[](unsigned long long);   // 0x0000000141456EB0
    void* _unk0x00[1];
};
extern char g_0000000147B1371B[];   // 0x0000000147B1371B
extern float g_0000000149A692F4;   // 0x0000000149A692F4
extern float g_0000000149A692FC;   // 0x0000000149A692FC
extern float g_0000000149A6953C;   // 0x0000000149A6953C
extern float g_0000000149A69540;   // 0x0000000149A69540
extern char g_000000014B0234D0[];   // 0x000000014B0234D0
extern unsigned int g_000000014B023604;   // 0x000000014B023604
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_00000001403F5630(Object_1403F5630*);   // 0x00000001403F5630
void* sub_000000014046D230(Object_14046D230_2*, __m128);   // 0x000000014046D230
// iblis: differs a struct is passed by value
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
int sub_0000000141119AD0(void*);   // 0x0000000141119AD0
float sub_0000000141119B30(Object_141119B30*);   // 0x0000000141119B30
float sub_0000000141119C00(Object_141119C00*);   // 0x0000000141119C00
void* sub_00000001411235E0(void*, Object_1411235E0*);   // 0x00000001411235E0
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
void* sub_0000000141458700(void*);   // 0x0000000141458700
void sub_000000014294DFB0();   // 0x000000014294DFB0
float Text(void*, ...);   // 0x000000014294E2D0
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
int sub_000000014295AE10(void*, void*, int, int, void*, float, float, void*, int);   // 0x000000014295AE10
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B839C0(void*);   // 0x0000000142B839C0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
bool sub_0000000142CC2A60(void*);   // 0x0000000142CC2A60
float sub_0000000142CC3110(void*);   // 0x0000000142CC3110
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
void sub_0000000142E6E1D0(Object_142E6E1D0*, int);   // 0x0000000142E6E1D0
void sub_0000000142E6E200(Object_142E6E200*, float);   // 0x0000000142E6E200
void sub_0000000142E6E2A0(Object_142E6E2A0*, float);   // 0x0000000142E6E2A0
void sub_0000000142E6E2E0(Object_142E6E2E0*, float);   // 0x0000000142E6E2E0
void sub_0000000142E6E740(Object_142E6E740*, int, unsigned char);   // 0x0000000142E6E740
void sub_0000000142F24DD0(void*, void*);   // 0x0000000142F24DD0
void sub_0000000142F48270(Object_142F48270*, unsigned char);   // 0x0000000142F48270
void sub_0000000142F48290(Object_142F48290*, unsigned char);   // 0x0000000142F48290
bool sub_0000000142F4A6E0(void*);   // 0x0000000142F4A6E0

// 0x0000000142F1D720
void sub_0000000142F1D720(Object_142F1D720_5* pArg1)
{
    if (sub_0000000142959C00_CollapsingHeader("Camera", 0))
    {
        Object_142F1D720_15* pLocal1 = (Object_142F1D720_15*)sub_0000000142B837F0(pArg1);
        Object_142F1D720 tLocal2;
        sub_0000000142995D60(0, sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 1.0f, 1.0f, 0.0f, 1.0f));
        if (sub_00000001411196D0(pArg1))
        {
            Text((void*)"ACTIVE CAMERA: Debug Camera (Free Movement)");
        }
        else
        {
            if (sub_0000000142F4A6E0(pArg1))
            {
                Text((void*)"ACTIVE CAMERA: Game Camera (Normal View)");
            }
            else
            {
                if (sub_0000000142CC2A60(pArg1))
                {
                    Text((void*)"ACTIVE CAMERA: Frontend Camera (UI View)");
                }
                else
                {
                    Text((void*)"ACTIVE CAMERA: Unknown");
                }
            }
        }
        sub_0000000142995E00(1);
        sub_000000014294DFB0();
        void* pLocal3 = sub_0000000142B839C0(pArg1);
        void* pLocal4 = sub_0000000142B83AE0(pArg1);
        void* pLocal5 = sub_0000000142B83A00(pArg1);
        if (pLocal4)
        {
            Object_142F1D720_1 tLocal6;
            tLocal6 = *(Object_142F1D720_1*)sub_0000000141024A70(pLocal4);
            Text((void*)"Game Camera Position: (%.2f, %.2f, %.2f)", (double)tLocal6.f00, (double)tLocal6.f04, (double)tLocal6.f08);
        }
        if (pLocal3)
        {
            Object_142F1D720_1 tLocal7;
            tLocal7 = *(Object_142F1D720_1*)sub_0000000141024A70(pLocal3);
            Text((void*)"Debug Camera Position: (%.2f, %.2f, %.2f)", (double)tLocal7.f00, (double)tLocal7.f04, (double)tLocal7.f08);
        }
        if (pLocal5)
        {
            Object_142F1D720_1 tLocal8;
            tLocal8 = *(Object_142F1D720_1*)sub_0000000141024A70(pLocal5);
            Text((void*)"Frontend Camera Position: (%.2f, %.2f, %.2f)", (double)tLocal8.f00, (double)tLocal8.f04, (double)tLocal8.f08);
        }
        sub_000000014294DFB0();
        Text((void*)"Press INSERT to cycle between cameras");
        sub_000000014294DFB0();
        if (sub_0000000142959540((void*)"Transform"))
        {
            if (pArg1->f2E4C > 0.0f)
            {
                Object_142F1D720_6 tLocal9;
                tLocal9.f00 = ((Object_142F1D720_7*)sub_0000000141024A70(pLocal1))->f00;
                tLocal9.f04 = ((Object_142F1D720_7*)sub_0000000141024A70(pLocal1))->f08;
                static long long s_t14B0234C0 = *(long long*)((char*)&tLocal9 + 0);
                void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&s_t14B0234C0), (Object_140388C40_2*)(&tLocal9));
                float fLocal11 = sub_0000000140508E30((Object_140508E30*)(&pLocal10)) / pArg1->f2E4C;
                ((Object_142F1D720_8*)&((D2Array_141456EB0*)g_000000014B0234D0)->operator[]((unsigned long long)g_000000014B023604))->f00 = fLocal11;
                g_000000014B023604 = (g_000000014B023604 + 1) % 64;
                s_t14B0234C0 = *(long long*)((char*)&tLocal9 + 0);
                void* pLocal13;
                void* pLocal12 = ((Object_142F1D720_9*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 80.0f))->p00;
                void* pLocal14 = pLocal12;
                int nLocal15 = g_000000014B023604;
                void* pLocal16 = sub_0000000141458700(g_000000014B0234D0);
                sub_000000014295AE10(g_0000000147B1371B, pLocal16, 64, nLocal15, 0, 0.0f, 256.0f, pLocal14, 4);
            }
            Object_142F1D720_11 tLocal17;
            Object_142F1D720_10 tLocal18;
            tLocal18 = *(Object_142F1D720_10*)sub_00000001411235E0(&tLocal17, (Object_1411235E0*)sub_0000000141024A70(pLocal1));
            sub_0000000142F24DD0((void*)"camera", &tLocal18);
            Object_142F1D720_13 tLocal19;
            Object_142F1D720_1 tLocal20;
            tLocal20 = *(Object_142F1D720_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal19), tLocal18.n30);
            sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal1, (Object_142E6DFD0_1*)(&tLocal20));
            sub_0000000142959A60();
        }
        if (sub_0000000142959540((void*)"Properties"))
        {
            float fLocal21 = sub_0000000142CC3110(pLocal1);
            float fLocal22 = sub_0000000141119C00((Object_141119C00*)pLocal1);
            float fLocal23 = sub_0000000141119B30((Object_141119B30*)pLocal1);
            float fLocal24 = sub_00000001403F5630((Object_1403F5630*)pLocal1);
            if (sub_0000000142950570((void*)"Type", sub_0000000141119AD0(pLocal1) == 1 ? (long long)"Ortho" : (long long)"Perspective", 0))
            {
                bool nLocal25 = 0;
                int nLocal26 = 1;
                void* pLocal27;
                if (sub_000000014295A710("Ortho", &nLocal25, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal27), 0.0f, 0.0f)))
                {
                    nLocal26 = 1;
                }
                void* pLocal28;
                if (sub_000000014295A710("Perspective", &nLocal25, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal28), 0.0f, 0.0f)))
                {
                    nLocal26 = 0;
                }
                if (nLocal25)
                {
                    sub_0000000142E6E1D0((Object_142E6E1D0*)pLocal1, nLocal26);
                    sub_0000000142E6E740((Object_142E6E740*)pLocal1, 1, 1);
                }
                EndCombo();
            }
            sub_0000000142952520((void*)"Near Plane", &fLocal22, 0.100000001f, 1000.0f, (void*)"%.3f", 1.0f);
            sub_0000000142E6E2A0((Object_142E6E2A0*)pLocal1, fLocal22);
            sub_0000000142952520((void*)"Far Plane", &fLocal23, 100.0f, 10000.0f, (void*)"%.3f", 1.0f);
            sub_0000000142E6E2E0((Object_142E6E2E0*)pLocal1, fLocal23);
            sub_0000000142952520((void*)"FOV", &fLocal24, 0.00100000005f, 105.0f, (void*)"%.3f", 1.0f);
            sub_0000000142E6E190((Object_142E6E190*)pLocal1, fLocal24);
            sub_00000001429513A0((void*)"EV", &fLocal21, 0.00999999978f, -6.0f, 20.0f, (void*)"%.3f", 1.0f);
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294F280((void*)"Edit EV", (Object_14294F280_5*)(&pLocal1->n00));
            if (pLocal1->n00)
            {
                pLocal1->n00 = 0;
                sub_0000000142E6E200((Object_142E6E200*)pLocal1, fLocal21);
                pLocal1->n00 = 1;
            }
            sub_0000000142959A60();
        }
        if (sub_0000000142959540((void*)"Debug"))
        {
            sub_0000000142952520((void*)"Move Speed (ft/s)", &g_0000000149A692FC, 1.0f, 100.0f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"Shift Move Speed (ft/s)", &g_0000000149A6953C, 100.0f, 1000.0f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"Turn Speed (rad/px)", &g_0000000149A692F4, 0.100000001f, 1.0f, (void*)"%.3f", 1.0f);
            sub_000000014294F280((void*)"Invert Camera Y", (Object_14294F280_5*)(&pArg1->n13845E));
            void* aLocal30[] = { (void*)"Off", (void*)"Game Camera", (void*)"Front End" };
            void* pLocal29 = aLocal30[0];
            if (sub_0000000142CC1F10((Object_142CC1F10*)pArg1))
            {
                pLocal29 = aLocal30[1];
            }
            else
            {
                if (sub_0000000142CC1EF0((Object_142CC1EF0*)pArg1))
                {
                    pLocal29 = aLocal30[2];
                }
            }
            if (sub_0000000142950570((void*)"Frustum Override", (long long)pLocal29, 0))
            {
                bool nLocal31 = 0;
                void* pLocal33;
                void* pLocal32 = sub_00000001403D4670((Object_1403D4670*)(&pLocal33), 0.0f, 0.0f);
                void* pLocal34 = aLocal30[0];
                if (sub_000000014295A710((char const*)pLocal34, &nLocal31, 0, *(ImVec2 const*)pLocal32))
                {
                    sub_0000000142F48290((Object_142F48290*)pArg1, 0);
                    sub_0000000142F48270((Object_142F48270*)pArg1, 0);
                }
                void* pLocal36;
                void* pLocal35 = sub_00000001403D4670((Object_1403D4670*)(&pLocal36), 0.0f, 0.0f);
                void* pLocal37 = aLocal30[1];
                if (sub_000000014295A710((char const*)pLocal37, &nLocal31, 0, *(ImVec2 const*)pLocal35))
                {
                    sub_0000000142F48290((Object_142F48290*)pArg1, 1);
                    sub_0000000142F48270((Object_142F48270*)pArg1, 0);
                }
                void* pLocal39;
                void* pLocal38 = sub_00000001403D4670((Object_1403D4670*)(&pLocal39), 0.0f, 0.0f);
                void* pLocal40 = aLocal30[2];
                if (sub_000000014295A710((char const*)pLocal40, &nLocal31, 0, *(ImVec2 const*)pLocal38))
                {
                    sub_0000000142F48270((Object_142F48270*)pArg1, 1);
                    sub_0000000142F48290((Object_142F48290*)pArg1, 0);
                }
                EndCombo();
            }
            sub_000000014294F280((void*)"Draw Game Camera Frustum", (Object_14294F280_5*)(&pArg1->n13845F));
            sub_000000014294F280((void*)"Draw Room Activation Frustum", (Object_14294F280_5*)(&pArg1->n138460));
            sub_0000000142952520((void*)"Camera Zoom Duration", &g_0000000149A69540, 0.00100000005f, 20.0f, (void*)"%.3f", 1.0f);
            sub_000000014294F280((void*)"Zoom By Ctrl+MouseWheel ON/OFF", (Object_14294F280_5*)(&pArg1->n1385D8));
            sub_0000000142959A60();
        }
        void* pLocal41;
        if (sub_0000000142B837F0(pArg1) != sub_0000000142B839C0(pArg1) && Button((void*)"Copy to Debug Camera", sub_00000001403D4670((Object_1403D4670*)(&pLocal41), 0.0f, 0.0f)))
        {
            void* pLocal42 = sub_0000000142B837F0(pArg1);
            pLocal3 = sub_0000000142B839C0(pArg1);
            sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal3, (Object_142E6DFD0_1*)sub_0000000141024A70(pLocal42));
            sub_0000000142E6E150((Object_142E6E150*)pLocal3, (Object_142E6E150_1*)sub_0000000141457AB0((Object_141457AB0*)pLocal42));
            pArg1->n1385F0 = 1;
        }
    }
}
