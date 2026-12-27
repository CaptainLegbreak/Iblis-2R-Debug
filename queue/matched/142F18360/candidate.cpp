// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_14033A3B0;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14294F280_5;
struct Object_142DA21B0_2;
struct Object_142F16CE0;
struct Object_142F17190_2;
struct Object_142F177E0_2;
struct Object_142F1AA50;
struct Object_142F1AEF0_1;
struct Object_142F1BA60;
struct Object_142F1D720_5;
struct Object_142F1E600;
struct Object_142F1FCC0;
struct Object_142F218C0_1;
struct Object_142F21930;
struct Object_142F22190;
struct Object_142F224C0;
struct Object_142F22540;
struct Object_142F18360;
struct Object_142F18360_1;
struct Object_142F18360_2;
struct Object_142F18360_3;
struct Object_142F18360_4;
struct Object_142F18360
{
    void* _unk0x00[2];
};
struct Object_142F18360_1
{
    char _unk0x00[0x8E40];
    float f8E40;                        // 0x8E40
    char _unk0x8E44[0x2F1D4];
    unsigned char n38018;               // 0x38018
    char _unk0x38019[0x100398];
    unsigned char n1383B1;
    unsigned char n1383B2;
    unsigned char n1383B3;
    char _unk0x1383B4[0x8C];
    unsigned char n138440;
    char _unk0x138441[0x3];
    unsigned char n138444;
    char _unk0x138445[0x3];
    unsigned char n138448;
    char _unk0x138449[0x191];
    unsigned char n1385DA;
    char _unk0x1385DB[0xE05];
    int n1393E0;
    int n1393E4;
    char _unk0x1393E8[0x18];
    float f139400;
    float f139404;
    char _unk0x139408[0x28];
    unsigned char n139430;
    char _unk0x139431[0x3];
    unsigned char n139434;
    char _unk0x139435[0x3];
    unsigned char n139438;
    char _unk0x139439[0x3];
    unsigned char n13943C;
};
struct Color_1403D46C0
{
    Color_1403D46C0(float, float, float, float);   // 0x00000001403D46C0
    // iblis: differs a constructor
    float r;
    float g;
    float b;
    float a;
};
struct Object_142F18360_2
{
    void* _unk0x00[2];
};
struct Object_142F18360_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F18360_4
{
    void* _unk0x00[2];
};

extern char g_0000000147B46438[];   // 0x0000000147B46438
extern char g_0000000149A6A600[];   // 0x0000000149A6A600
extern char g_0000000149A71F40[];   // 0x0000000149A71F40
extern char g_0000000149A72068[];   // 0x0000000149A72068
extern float g_0000000149A72208;   // 0x0000000149A72208
extern float g_0000000149A7220C;   // 0x0000000149A7220C
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_000000014294DFB0();   // 0x000000014294DFB0
float Text(void*, ...);   // 0x000000014294E2D0
float BulletText(void*, ...);   // 0x000000014294E920
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952580(void*, void*, float, float, void*, float);   // 0x0000000142952580
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
namespace ImGui { 
bool ColorEdit4(char const*, float*, int);   // 0x0000000142954640
}
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
namespace ImGui { 
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
}
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142999430();   // 0x0000000142999430
void sub_0000000142D56C40();   // 0x0000000142D56C40
void sub_0000000142D780B0(void*);   // 0x0000000142D780B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142DA21B0(Object_142DA21B0_2*);   // 0x0000000142DA21B0
void sub_0000000142ED4040();   // 0x0000000142ED4040
void sub_0000000142F16CE0(Object_142F16CE0*, unsigned char, unsigned char);   // 0x0000000142F16CE0
void sub_0000000142F17190(Object_142F17190_2*);   // 0x0000000142F17190
void sub_0000000142F177E0(Object_142F177E0_2*);   // 0x0000000142F177E0
void sub_0000000142F18CE0(void*);   // 0x0000000142F18CE0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000142F19D70(void*);   // 0x0000000142F19D70
void sub_0000000142F19E00(void*);   // 0x0000000142F19E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142F1AA50(Object_142F1AA50*);   // 0x0000000142F1AA50
void sub_0000000142F1AEF0(Object_142F1AEF0_1*);   // 0x0000000142F1AEF0
void sub_0000000142F1BA60(Object_142F1BA60*);   // 0x0000000142F1BA60
void sub_0000000142F1C220(void*);   // 0x0000000142F1C220
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142F1D720(Object_142F1D720_5*);   // 0x0000000142F1D720
void sub_0000000142F1E3E0(void*);   // 0x0000000142F1E3E0
bool sub_0000000142F1E600(Object_142F1E600*);   // 0x0000000142F1E600
void sub_0000000142F1FCC0(Object_142F1FCC0*);   // 0x0000000142F1FCC0
unsigned char sub_0000000142F218C0(Object_142F218C0_1*);   // 0x0000000142F218C0
void sub_0000000142F21930(Object_142F21930*);   // 0x0000000142F21930
void sub_0000000142F22190(Object_142F22190*);   // 0x0000000142F22190
void sub_0000000142F224C0(Object_142F224C0*, void*);   // 0x0000000142F224C0
void sub_0000000142F22500(void*, void*);   // 0x0000000142F22500
void sub_0000000142F22540(Object_142F22540*);   // 0x0000000142F22540
int sub_0000000142F3CEF0(void*);   // 0x0000000142F3CEF0
int sub_0000000142F3CF00(void*);   // 0x0000000142F3CF00
float sub_00000001430B5E70();   // 0x00000001430B5E70

namespace Renderer { void DebugInterface(Object_142F18360_1* pArg1, void* pArg2); }
extern Object_142F18360_3 g_0000000147B31EA0[];   // 0x0000000147B31EA0

// 0x0000000142F18360
void Renderer::DebugInterface(Object_142F18360_1* pArg1, void* pArg2)
{
    Object_142F18360 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B46438, 1);
    sub_0000000142F21930((Object_142F21930*)pArg1);
    sub_0000000142F22190((Object_142F22190*)pArg1);
    sub_0000000142F224C0((Object_142F224C0*)pArg1, pArg2);
    sub_0000000142F22500(pArg1, pArg2);
    sub_0000000142F22540((Object_142F22540*)pArg1);
    sub_0000000142ED4040();
    if (!pArg1->n1385DA)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (!ImGui::Begin("Renderer", (bool*)(&pArg1->n1385DA), 0))
    {
        sub_0000000142994530();
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000142996380(g_0000000149A72208);
    if (sub_0000000142950570((void*)"Visualization Mode", ((long long*)g_0000000149A71F40)[pArg1->n1393E0], 0))
    {
        int nLocal2 = 0;
        for (; nLocal2 < sub_0000000142F3CF00(g_0000000149A71F40); ++nLocal2)
        {
            unsigned char nLocal3 = pArg1->n1393E0 == nLocal2 ? true : false;
            void* pLocal5;
            void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
            void* pLocal6 = (void*)((long long*)g_0000000149A71F40)[nLocal2];
            if (ImGui::Selectable((char const*)pLocal6, *(bool*)&nLocal3, 0, *(ImVec2 const*)pLocal4))
            {
                pArg1->n1393E0 = nLocal2;
                sub_0000000142D56C40();
            }
            if (nLocal3)
            {
                sub_0000000142999430();
            }
        }
        EndCombo();
    }
    switch (pArg1->n1393E0)
    {
    case 22:
    {
        sub_000000014294DFB0();
        Text((void*)"Color codes models based on the platform tier assigned to each model.");
        Text((void*)"Legend:");
        sub_00000001429968F0(0.0f);
        int nLocal7 = 0;
        for (; nLocal7 < 4; ++nLocal7)
        {
            Color_1403D46C0 tLocal8{ g_0000000147B31EA0[nLocal7].f00, g_0000000147B31EA0[nLocal7].f04, g_0000000147B31EA0[nLocal7].f08, 1.0f };
            sub_0000000142995D60(0, &tLocal8);
            BulletText((void*)"%s", (void*)((long long*)g_0000000149A6A600)[nLocal7]);
            sub_0000000142995E00(1);
        }
        sub_00000001429969A0(0.0f);
        sub_000000014294DFB0();
        break;
    }
    case 23:
    {
        sub_000000014294DFB0();
        Text((void*)"Color codes models based on the platform tier assigned to each model displaying the quality of shadows.");
        Text((void*)"Legend:");
        sub_00000001429968F0(0.0f);
        int nLocal9 = 0;
        for (; nLocal9 < 4; ++nLocal9)
        {
            Color_1403D46C0 tLocal10{ g_0000000147B31EA0[nLocal9].f00, g_0000000147B31EA0[nLocal9].f04, g_0000000147B31EA0[nLocal9].f08, 1.0f };
            sub_0000000142995D60(0, &tLocal10);
            BulletText((void*)"%s", (void*)((long long*)g_0000000149A6A600)[nLocal9]);
            sub_0000000142995E00(1);
        }
        sub_00000001429969A0(0.0f);
        sub_000000014294DFB0();
    }
    }
    if (sub_0000000142950570((void*)"Filter Mode", ((long long*)g_0000000149A72068)[pArg1->n1393E4], 0))
    {
        int nLocal11 = 0;
        for (; nLocal11 < sub_0000000142F3CEF0(g_0000000149A72068); ++nLocal11)
        {
            unsigned char nLocal12 = pArg1->n1393E4 == nLocal11 ? true : false;
            void* pLocal14;
            void* pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f);
            void* pLocal15 = (void*)((long long*)g_0000000149A72068)[nLocal11];
            if (ImGui::Selectable((char const*)pLocal15, *(bool*)&nLocal12, 0, *(ImVec2 const*)pLocal13))
            {
                pArg1->n1393E4 = nLocal11;
            }
            if (nLocal12)
            {
                sub_0000000142999430();
            }
        }
        EndCombo();
    }
    if (pArg1->n1393E0 == 18)
    {
        float aLocal16[] = { pArg1->f139400, pArg1->f139404 };
        if (sub_0000000142952580((void*)"Min/Max Tris per Pixel", aLocal16, 0.0f, 20.0f, (void*)"%.2f", g_0000000149A7220C))
        {
            pArg1->f139400 = aLocal16[0];
            pArg1->f139404 = aLocal16[1];
        }
    }
    if (pArg1->n1393E0 && sub_0000000142959C00_CollapsingHeader("Viz Options", 0))
    {
        sub_000000014294DFB0();
        sub_0000000142952520((void*)"Visualization Alpha", &pArg1->n139430, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952790((void*)"Dial 1", &pArg1->n13943C, 0, 10, (void*)"%d");
        sub_0000000142952520((void*)"Knob 1", &pArg1->n139434, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Knob 2", &pArg1->n139438, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    }
    sub_0000000142D780B0(sub_000000014038F960());
    sub_0000000142996440();
    void* pLocal17;
    if (Button((void*)"Load Debug Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal17), 0.0f, 0.0f)))
    {
        sub_0000000142F17190((Object_142F17190_2*)pArg1);
        sub_0000000142F16CE0((Object_142F16CE0*)pArg1, 1, 1);
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal18;
    if (Button((void*)"Save Debug Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
    {
        sub_0000000142F177E0((Object_142F177E0_2*)pArg1);
    }
    sub_0000000142996790(0.0f, -1.0f);
    Text((void*)"Gamma: %f", (double)pArg1->f8E40);
    ImGui::ColorEdit4("Clear Color", (float*)(&pArg1->n38018), 0);
    if (sub_0000000142959C00_CollapsingHeader("Grid", 0))
    {
        sub_000000014294F280((void*)"Draw Grid", (Object_14294F280_5*)(&pArg1->n138448));
        sub_0000000142952790((void*)"Grid Size", &pArg1->n138440, 20, 1000, (void*)"%d");
        sub_0000000142952790((void*)"Grid Step", &pArg1->n138444, 1, 20, (void*)"%d");
    }
    sub_000000014294F280((void*)"Comparison Tool", (Object_14294F280_5*)(&pArg1->n1383B3));
    sub_000000014294F280((void*)"Suppress Game Clicks in Debug Views", (Object_14294F280_5*)(&pArg1->n1383B1));
    sub_000000014294F280((void*)"Enable Toggle to SD hotkey for post-expansion games", (Object_14294F280_5*)(&pArg1->n1383B2));
    sub_0000000142F18CE0(pArg1);
    sub_0000000142F19D70(pArg1);
    sub_0000000142F19E00(pArg1);
    sub_0000000142F1AA50((Object_142F1AA50*)pArg1);
    sub_0000000142F1AEF0((Object_142F1AEF0_1*)pArg1);
    sub_0000000142F1BA60((Object_142F1BA60*)pArg1);
    sub_0000000142F1FCC0((Object_142F1FCC0*)pArg1);
    sub_0000000142F1C220(pArg1);
    sub_0000000142F1D720((Object_142F1D720_5*)pArg1);
    sub_0000000142F1E3E0(pArg1);
    sub_0000000142F1E600((Object_142F1E600*)pArg1);
    sub_00000001430B5E70();
    sub_0000000142DA21B0((Object_142DA21B0_2*)sub_00000001413AF190());
    sub_0000000142F218C0((Object_142F218C0_1*)pArg1);
    sub_0000000142994530();
    sub_000000014033AAB0(&tLocal1);
}
