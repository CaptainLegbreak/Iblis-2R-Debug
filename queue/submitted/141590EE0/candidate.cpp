// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct ImVec2;
struct ImVec4;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14040D670;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14158E890_2;
struct Object_1415D2990_1;
struct Object_14294F280_5;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_142997290_1;
struct Object_1429CCB70;
struct Object_141590EE0;
struct Object_141590EE0_1;
struct Object_141590EE0_2;
struct Object_141590EE0_3;
struct Object_141590EE0_4;
struct Object_141590EE0_5;
struct Object_141590EE0_6;
struct Object_141590EE0_7;
struct Object_141590EE0_8;
struct Object_141590EE0_9;
struct Object_141590EE0_10;
struct Object_141590EE0_11;
struct Object_141590EE0_12;
struct Object_141590EE0_13;
struct Object_141590EE0_14;
struct Object_141590EE0_15;
struct Object_141590EE0_16;
struct Entry16_8p_4
{
    void* p00;
    int n08;
};
struct Object_141590EE0
{
    int n00;                            // 0x00
};
struct Object_141590EE0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_141590EE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141590EE0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141590EE0_4
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_141590EE0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141590EE0_6
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141590EE0_7
{
    Object_141590EE0_7() = default;
    Object_141590EE0_7(int, int, int);
    long long _unk0x00[17];
};
struct Object_141590EE0_8
{
    __m128 _unk0x00;
    __m128 _unk0x10;
    __m128 _unk0x20;
    __m128 _unk0x30;
    __m128 _unk0x40;
    __m128 _unk0x50;
    __m128 _unk0x60;
    __m128 _unk0x70;
    __m128 _unk0x80;
    __m128 _unk0x90;
    __m128 _unk0xA0;
    __m128 _unk0xB0;
    __m128 _unk0xC0;
    __m128 _unk0xD0;
    __m128 _unk0xE0;
    __m128 _unk0xF0;
    __m128 _unk0x100;
    __m128 _unk0x110;
};
struct Object_141590EE0_9
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_141590EE0_10
{
    void* _unk0x00[2];
};
struct Object_141590EE0_11
{
    void* p00;                          // 0x00
};
struct Object_141590EE0_12
{
    void* _unk0x00[2];
};
struct Object_141590EE0_13
{
    void* _unk0x00[2];
};
struct Object_141590EE0_14
{
    void* p00;                          // 0x00
};
struct Object_141590EE0_15
{
    void* p00;                          // 0x00
};
struct Object_141590EE0_16
{
    Object_141590EE0_16() = default; Object_141590EE0_16(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_0000000145F974A1[];   // 0x0000000145F974A1
extern char g_0000000145F974A2[];   // 0x0000000145F974A2
extern int g_0000000149964DDC;   // 0x0000000149964DDC
extern unsigned char g_0000000149965150;   // 0x0000000149965150
extern unsigned char g_0000000149965C51;   // 0x0000000149965C51
extern int g_000000014997C8CC;   // 0x000000014997C8CC
extern char g_0000000149A10494[];   // 0x0000000149A10494
extern float g_0000000149A10498;   // 0x0000000149A10498
extern unsigned char g_0000000149D2C356;   // 0x0000000149D2C356
extern unsigned char g_0000000149D3DBD1;   // 0x0000000149D3DBD1
extern unsigned char g_0000000149D5FA56;   // 0x0000000149D5FA56
extern unsigned char g_0000000149D809E3;   // 0x0000000149D809E3
extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
extern unsigned char g_0000000149E8DBBC;   // 0x0000000149E8DBBC
extern char g_0000000149E8FF44[];   // 0x0000000149E8FF44
extern unsigned char g_0000000149E901DC;   // 0x0000000149E901DC
extern unsigned char g_0000000149E9F0AE;   // 0x0000000149E9F0AE
extern bool g_0000000149E9F0AF;   // 0x0000000149E9F0AF
extern unsigned char g_000000014AA2FD59;   // 0x000000014AA2FD59
extern char g_000000014AAE1D70[];   // 0x000000014AAE1D70
extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
extern char g_000000014AAE1D72[];   // 0x000000014AAE1D72
extern unsigned char g_000000014AAE1D73;   // 0x000000014AAE1D73
extern unsigned char g_000000014AAE1D74;   // 0x000000014AAE1D74
extern unsigned char g_000000014AAE1D75;   // 0x000000014AAE1D75
extern unsigned char g_000000014AAE1D76;   // 0x000000014AAE1D76
extern bool g_000000014AAE1D77;   // 0x000000014AAE1D77
extern unsigned char g_000000014AAE1D78;   // 0x000000014AAE1D78
extern unsigned char g_000000014AAE1D79;   // 0x000000014AAE1D79
extern unsigned char g_000000014AAE1D7A;   // 0x000000014AAE1D7A
extern unsigned char g_000000014AAE1D7B;   // 0x000000014AAE1D7B
extern int g_000000014AAE1D7C;   // 0x000000014AAE1D7C
extern char g_000000014AAE1D80[];   // 0x000000014AAE1D80
extern char g_000000014AAE1F91[];   // 0x000000014AAE1F91
extern char g_000000014AAE1F92[];   // 0x000000014AAE1F92
extern char g_000000014AAE1F94[];   // 0x000000014AAE1F94
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
extern void* g_000000014ABD04C8;   // 0x000000014ABD04C8
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140348A60(void*);   // 0x0000000140348A60
void* sub_0000000140348B30(void*);   // 0x0000000140348B30
void* sub_0000000140355A80(Object_140355A80*, Object_141590EE0_7, Object_141590EE0_7);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_141590EE0_7 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_0000000140487150(int);   // 0x0000000140487150
void sub_00000001404871B0(unsigned int);   // 0x00000001404871B0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_0000000141590A60();   // 0x0000000141590A60
void* sub_0000000141594030();   // 0x0000000141594030
void sub_0000000141594070();   // 0x0000000141594070
void* sub_00000001415D2760(Object_14038FF10*, void*, unsigned char);   // 0x00000001415D2760
void sub_00000001415D2990(Object_1415D2990_1*, int, int);   // 0x00000001415D2990
void sub_00000001415D2E30(void*);   // 0x00000001415D2E30
void sub_00000001416D5EE0();   // 0x00000001416D5EE0
void sub_000000014294E1E0();   // 0x000000014294E1E0
float Text(void*, ...);   // 0x000000014294E2D0
float TextColored(void*, void*, ...);   // 0x000000014294E3C0
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_000000014294F900(void*, unsigned char);   // 0x000000014294F900
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
// iblis: differs the caller takes one byte
bool sub_0000000142953A90(void*, void*, float, float, void*, int);   // 0x0000000142953A90
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
namespace ImGui { 
bool BeginMenu(char const*, bool);   // 0x000000014295B8D0
}
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void* sub_000000014298EB80();   // 0x000000014298EB80
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
void sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
void* sub_0000000142994E60();   // 0x0000000142994E60
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
int sub_00000001429962A0(ImVec4*);   // 0x00000001429962A0
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997290(Object_142997290_1*);   // 0x0000000142997290
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_0000000142999BF0();   // 0x0000000142999BF0
bool sub_000000014299ADD0(int);   // 0x000000014299ADD0
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70

// 0x0000000141590EE0
void sub_0000000141590EE0()
{
    if (*(unsigned char*)g_000000014AAE1F91 && g_000000014AAE1FC8)
    {
        void* pLocal2;
        void* pLocal1 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
        void* pLocal4;
        void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 32.0f, 32.0f);
        sub_0000000142994F80((Object_142994F80*)pLocal3, 2, (Object_142994F80_1*)pLocal1);
        void* pLocal5;
        sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 640.0f, 480.0f), 2);
        if (ImGui::Begin("UI", (bool*)g_000000014AAE1F91, 0x400))
        {
            if (sub_000000014295B1F0())
            {
                if (ImGui::BeginMenu("Debug Flags", 1))
                {
                    sub_000000014294F280((void*)"Show 90% Safe Area", (Object_14294F280_5*)g_000000014AAE1D70);
                    if (*(unsigned char*)g_000000014AAE1D70)
                    {
                        sub_0000000142996790(0.0f, -1.0f);
                        sub_0000000142953A90((void*)"Safe Area%", g_0000000149A10494, 0.0f, 0.0f, (void*)"%.3f", 0);
                    }
                    sub_000000014294F280((void*)"Show Placement Helpers", (Object_14294F280_5*)(&g_0000000149DC7390));
                    sub_000000014294F280((void*)"Highlight AutoMap Tiles", (Object_14294F280_5*)(&g_0000000149D3DBD1));
                    sub_000000014294F280((void*)"Show Fake \"Hostile Player\" Warning", (Object_14294F280_5*)(&g_0000000149D809E3));
                    sub_000000014294F280((void*)"Restart the Scroll of Inifuss Animation", (Object_14294F280_5*)(&g_0000000149E8DBBC));
                    sub_000000014294F280((void*)"Play Horadric Cube Flourish Animation", (Object_14294F280_5*)(&g_0000000149E901DC));
                    sub_000000014294F280((void*)"Play Chronicle Flourish Animation", (Object_14294F280_5*)g_0000000149E8FF44);
                    sub_000000014294F280((void*)"Clear Sprite Cache", (Object_14294F280_5*)(&g_0000000149E9F0AE));
                    sub_000000014294F280((void*)"Show advanced stats tooltips", (Object_14294F280_5*)(&g_0000000149E9F0AF));
                    sub_000000014294F280((void*)"Toggle NPC dialog debug mode", (Object_14294F280_5*)(&g_0000000149D5FA56));
                    sub_000000014294F280((void*)"Show debug friends", (Object_14294F280_5*)(&g_000000014AAE1D71));
                    sub_000000014294F280((void*)"Use OS cursor", (Object_14294F280_5*)(&g_0000000149965C51));
                    sub_000000014294F280((void*)"Disable Text Output", (Object_14294F280_5*)g_000000014AAE1D72);
                    sub_000000014294F280((void*)"Toggle Font Reloading", (Object_14294F280_5*)(&g_000000014AAE1D73));
                    sub_000000014294F280((void*)"Simulate Server Lag", (Object_14294F280_5*)(&g_0000000149D2C356));
                    sub_000000014294F280((void*)"Show debug games in join game screen", (Object_14294F280_5*)(&g_000000014AAE1D74));
                    sub_000000014294F280((void*)"Always cycle comparison tooltips", (Object_14294F280_5*)(&g_000000014AAE1D75));
                    sub_000000014294F280((void*)"Enable handheld UI", (Object_14294F280_5*)(&g_000000014AAE1D76));
                    sub_000000014294F280((void*)"Shift UI to Safe Area", (Object_14294F280_5*)(&g_000000014AAE1D77));
                    sub_000000014294F280((void*)"Dock Handheld", (Object_14294F280_5*)(&g_000000014AA2FD59));
                    sub_000000014294F280((void*)"Populate Chat Participants", (Object_14294F280_5*)(&g_000000014AAE1D79));
                    if (g_000000014AAE1D79)
                    {
                        sub_00000001429968F0(0.0f);
                        int nLocal6 = g_000000014AAE1D7C;
                        if (sub_00000001429510E0((void*)"Populate Mode", &nLocal6, (void*)"Basic Class Types", -1))
                        {
                            int nLocal7 = 3;
                            int nLocal8 = 0;
                            nLocal6 = ((Object_141590EE0*)sub_0000000140502C70(&nLocal6, &nLocal8, &nLocal7))->n00;
                            g_000000014AAE1D7C = nLocal6;
                        }
                        sub_00000001429969A0(0.0f);
                    }
                    sub_000000014294F280((void*)"Show debug ladder entries", (Object_14294F280_5*)(&g_000000014AAE1D7A));
                    sub_000000014294F280((void*)"Enable String Id Finder", (Object_14294F280_5*)(&g_000000014AAE1D7B));
                    if (g_000000014AAE1D77)
                    {
                        sub_0000000142996790(0.0f, -1.0f);
                        sub_0000000142953A90((void*)"Safe Area%", &g_0000000149A10498, 0.0f, 0.0f, (void*)"%.3f", 0);
                    }
                    sub_000000014294F280((void*)"Unlock all Cinematics", (Object_14294F280_5*)(&g_000000014AAE1D78));
                    sub_000000014295C580();
                }
                Entry16_8p_4 aLocal11[] = 
    {
        {(void*)"None", 9},
        {(void*)"PS4", 2},
        {(void*)"PS5", 3},
        {(void*)"Switch", 7},
        {(void*)"Xbox", 0},
        {(void*)"Xbox Series X", 1},
        {(void*)"Steam", 8}
    };
                void* pLocal9 = g_0000000145F974A1;
                Object_141590EE0_1* pLocal10 = (Object_141590EE0_1*)aLocal11;
                Object_141590EE0_2* pLocal12 = (Object_141590EE0_2*)pLocal10;
                void* pLocal13 = &pLocal10->n70;
                for (; pLocal12 != pLocal13; pLocal12 = (Object_141590EE0_2*)(&pLocal12->n10))
                {
                    Object_141590EE0_3* pLocal14 = (Object_141590EE0_3*)pLocal12;
                    if (pLocal14->n08 == g_0000000149964DDC)
                    {
                        pLocal9 = pLocal14->p00;
                        break;
                    }
                }
                Text((void*)"Controller Type:");
                sub_0000000142996380(80.0f);
                if (sub_0000000142950570(g_0000000145F974A2, (long long)pLocal9, 0))
                {
                    int nLocal15 = g_0000000149964DDC;
                    Object_141590EE0_4* pLocal16 = (Object_141590EE0_4*)aLocal11;
                    Object_141590EE0_5* pLocal17 = (Object_141590EE0_5*)pLocal16;
                    void* pLocal18 = &pLocal16->n70;
                    for (; pLocal17 != pLocal18; pLocal17 = (Object_141590EE0_5*)(&pLocal17->n10))
                    {
                        Object_141590EE0_6* pLocal19 = (Object_141590EE0_6*)pLocal17;
                        bool nLocal20 = pLocal19->n08 == g_0000000149964DDC;
                        void* pLocal22;
                        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 0.0f);
                        void* pLocal23 = pLocal19->p00;
                        if (sub_000000014295A710((char const*)pLocal23, &nLocal20, 0, *(ImVec2 const*)pLocal21))
                        {
                            g_0000000149964DDC = pLocal19->n08;
                        }
                    }
                    if (nLocal15 != g_0000000149964DDC)
                    {
                        sub_0000000140F44AC0();
                        sub_0000000140F444C0();
                        sub_00000001416D5EE0();
                        sub_0000000141590A60();
                    }
                    EndCombo();
                }
                sub_0000000142996440();
                if (ImGui::BeginMenu("Controller Features", 1))
                {
                    Text((void*)"Controller Cursor Mode");
                    int nLocal24 = 16;
                    sub_00000001429968F0(16.0f);
                    if (sub_000000014294F900((void*)"Free Cursor", !g_000000014997C8CC ? true : false))
                    {
                        g_000000014997C8CC = 0;
                    }
                    if (sub_000000014294F900((void*)"Snap Cursor", g_000000014997C8CC == 1 ? true : false))
                    {
                        g_000000014997C8CC = 1;
                    }
                    if (sub_000000014294F900((void*)"Hybrid (Snap on DPad)", g_000000014997C8CC == 2 ? true : false))
                    {
                        g_000000014997C8CC = 2;
                    }
                    if (sub_000000014294F900((void*)"Hybrid (Snap on Flick)", g_000000014997C8CC == 3 ? true : false))
                    {
                        g_000000014997C8CC = 3;
                    }
                    sub_00000001429969A0(16.0f);
                    sub_000000014294F280((void*)"Default attack hotkey can interact", (Object_14294F280_5*)(&g_0000000149965150));
                    sub_000000014294F280((void*)"Draw Cursor Focus Regions", (Object_14294F280_5*)g_000000014AAE1D80);
                    sub_000000014295C580();
                }
                if (sub_000000014295C620((void*)"Reload All Panels", 0, 0, 1))
                {
                    sub_0000000141590A60();
                }
                if (!sub_000000014158F9C0())
                {
                    if (PrismCutsceneIsPlaying())
                    {
                        if (sub_000000014295C620((void*)"Stop In-Game Cutscene", 0, 0, 1))
                        {
                            Object_141590EE0_8 tLocal25;
                            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal25), sub_000000014035B680_Arg((void*)"MoviePlayerMessage", (void*)18), sub_000000014035B680_Arg((void*)"Cancel", (void*)6)));
                            sub_0000000140356B90((Object_140356B90*)(&tLocal25));
                        }
                    }
                    else
                    {
                        if (ImGui::BeginMenu("Play In-Game Cutscene", 1))
                        {
                            int nLocal26 = 0;
                            for (; nLocal26 < 8; ++nLocal26)
                            {
                                int nLocal27 = nLocal26;
                                if (sub_000000014295C620(sub_0000000140487150(nLocal27), 0, 0, 1))
                                {
                                    sub_00000001404871B0(nLocal27);
                                }
                            }
                            sub_000000014295C580();
                        }
                    }
                }
                sub_000000014295B400();
            }
            sub_000000014295CBA0(2, 0, 1);
            int nLocal28 = 1;
            sub_000000014294E1E0();
            Text((void*)"Expand");
            sub_0000000142996790(0.0f, -1.0f);
            sub_0000000142997410((void*)"ExpandAll");
            void* pLocal29;
            if (Button((void*)"All", sub_00000001403D4670((Object_1403D4670*)(&pLocal29), 0.0f, 0.0f)))
            {
                nLocal28 = 2;
            }
            sub_00000001429975D0();
            sub_0000000142996790(0.0f, -1.0f);
            void* pLocal30;
            if (Button((void*)"Active", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)))
            {
                nLocal28 = 3;
            }
            sub_0000000142996790(0.0f, -1.0f);
            void* pLocal31;
            if (Button((void*)"Visible", sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f)))
            {
                nLocal28 = 4;
            }
            sub_0000000142996790(0.0f, -1.0f);
            Text((void*)"Collapse");
            sub_0000000142996790(0.0f, -1.0f);
            sub_0000000142997410((void*)"CollapseAll");
            void* pLocal32;
            if (Button((void*)"All", sub_00000001403D4670((Object_1403D4670*)(&pLocal32), 0.0f, 0.0f)))
            {
                nLocal28 = 5;
            }
            sub_00000001429975D0();
            if (sub_000000014299ADD0(16) && !sub_0000000142999BF0())
            {
                if (sub_0000000140336690())
                {
                    Object_141590EE0_9* pLocal33 = (Object_141590EE0_9*)sub_000000014298EB80();
                    pLocal33->nC0 = 1;
                }
                void* pLocal34 = sub_0000000141594030();
                void* pLocal35 = sub_00000001415D2760((Object_14038FF10*)g_000000014AAE1FC8, pLocal34, 1);
                if (!pLocal35)
                {
                    void* pLocal36 = sub_0000000141594030();
                    sub_00000001415D2760((Object_14038FF10*)g_000000014AAE1FC8, pLocal36, 0);
                }
                if (pLocal35)
                {
                    g_000000014ABD04C8 = pLocal35;
                    nLocal28 = 6;
                }
            }
            void* pLocal37;
            sub_00000001429946F0((void*)"WidgetTree", sub_00000001403D4670((Object_1403D4670*)(&pLocal37), 0.0f, 0.0f), 0, 0);
            Text((void*)"Sorting: ");
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294FEC0("DrawOrder", (int*)g_000000014AAE1F94, 0);
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294FEC0("Alphabetical", (int*)g_000000014AAE1F94, 1);
            sub_00000001415D2990((Object_1415D2990_1*)g_000000014AAE1FC8, nLocal28, *(int*)g_000000014AAE1F94);
            sub_00000001429947C0();
            sub_000000014295CC70();
            sub_000000014294F280((void*)"Resize Selected Widget", (Object_14294F280_5*)g_000000014AAE1F92);
            if (*(unsigned char*)g_000000014AAE1F92 && g_000000014ABD04C8)
            {
                sub_0000000141594070();
            }
            void* pLocal38;
            sub_00000001429946F0((void*)"Container", sub_00000001403D4670((Object_1403D4670*)(&pLocal38), 0.0f, 0.0f), 0, 0);
            if (g_000000014ABD04C8)
            {
                sub_00000001415D2E30(g_000000014ABD04C8);
            }
            else
            {
                Object_141590EE0_10 tLocal39;
                TextColored(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal39), 0.600000024f, 0.600000024f, 0.600000024f, 1.0f), (void*)"Select a widget to inspect it");
            }
            sub_00000001429947C0();
        }
        sub_0000000142994530();
        Object_141590EE0_11 tLocal40;
        tLocal40.p00 = sub_0000000140FFD0A0();
        void* pLocal42;
        void* pLocal41 = sub_00000001403D4670((Object_1403D4670*)(&pLocal42), 0.0f, 0.0f);
        void* pLocal44;
        void* pLocal43 = sub_00000001403D4670((Object_1403D4670*)(&pLocal44), 0.0f, 0.0f);
        sub_0000000142994F80((Object_142994F80*)pLocal43, 1, (Object_142994F80_1*)pLocal41);
        void* pLocal45;
        sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal45), (float)(*(int*)((char*)&tLocal40 + 0)), (float)(*(int*)((char*)&tLocal40 + 4))), 1);
        if (ImGui::Begin("D2UIOverlay", 0, 0xC02C9))
        {
            void* pLocal46;
            sub_0000000142997290((Object_142997290_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal46), 0.0f, 0.0f));
            if (g_000000014ABD04C8)
            {
                Object_141590EE0_12 tLocal48;
                int nLocal47 = sub_00000001429962A0((ImVec4*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal48), 1.0f, 0.0f, 0.0f, 1.0f));
                Object_141590EE0_13 tLocal49;
                sub_000000014069E3F0(g_000000014ABD04C8, &tLocal49);
                void* pLocal51;
                void* pLocal50 = sub_0000000140348A60(((Object_141590EE0_14*)sub_000000014041E570((Object_14041E570_1*)(&tLocal49), (Object_14041E570*)(&pLocal51)))->p00);
                void* pLocal53;
                void* pLocal52 = sub_0000000140348B30(((Object_141590EE0_15*)sub_000000014041E630((Object_14041E630_1*)(&tLocal49), (Object_14041E630*)(&pLocal53)))->p00);
                Object_141590EE0_16 tLocal54;
                sub_000000014040D670((Object_14040D670*)(&tLocal54), pLocal50, pLocal52);
                void* pLocal55 = sub_0000000142994E60();
                void* pLocal57;
                void* pLocal56 = sub_00000001403D4670((Object_1403D4670*)(&pLocal57), (float)(tLocal54.n00 + tLocal54.n08), (float)(tLocal54.n04 + tLocal54.n0C));
                void* pLocal59;
                void* pLocal58 = sub_00000001403D4670((Object_1403D4670*)(&pLocal59), (float)tLocal54.n00, (float)tLocal54.n04);
                sub_00000001429CCB70((Object_1429CCB70*)pLocal55, pLocal58, pLocal56, nLocal47, 0.0f, 15, 1.0f);
            }
        }
        sub_0000000142994530();
        return;
    }
    g_000000014ABD04C8 = 0;
}
