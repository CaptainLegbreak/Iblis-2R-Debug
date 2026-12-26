// iblis: std:c++17
#include <initializer_list>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Empty;
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1403D4670;
struct Object_1413AD9E0;
struct Object_14294F280_5;
struct Object_142995050;
struct Object_142CC2FB0;
struct Object_142EE5570;
struct Object_142EE5B50;
struct Object_142EEC440_1;
struct Object_142EEC440_5;
struct Object_142EECD40;
struct Object_142F165C0;
struct Object_142ECEC10;
struct Object_142ECEC10_1;
struct Object_142ECEC10_2;
struct Object_142ECEC10_3;
struct Object_142ECEC10_3;
struct Object_142ECEC10_5;
struct Object_142ECEC10_6;
struct Object_142ECEC10_7;
struct Object_142ECEC10_8;
struct Object_142ECEC10_9;
struct Empty {};
struct Object_142ECEC10
{
    long long _unk0x00[1100];
};
struct Object_142ECEC10_1
{
    void* _unk0x00[2];
};
struct Column
{
    const char* name;
    const char* tip;
    void* compare;
    void* draw;
};
struct Alloc
{
    Alloc();   // 0x0000000142EE45E0
};
struct Object_142ECEC10_3
{
    void* _unk0x00[2];
};
struct Object_142ECEC10_5
{
    void* p00;                          // 0x00
};
struct Object_142ECEC10_6
{
    long long _unk0x00[4];
};
struct Object_142ECEC10_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142ECEC10_8
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0x3];
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
};
struct Object_142ECEC10_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
};

struct Static_142EE4FB0
{
    Static_142EE4FB0(std::initializer_list<Column>, const Alloc& = Alloc());   // 0x0000000142EE4FB0
    ~Static_142EE4FB0();   // 0x0000000142EE5AF0
    void* _unk0x00[4];
};
extern char g_000000014B021B99[];   // 0x000000014B021B99
extern char g_000000014B022B73[];   // 0x000000014B022B73
extern char g_000000014B022C68[];   // 0x000000014B022C68
const unsigned long long& sub_0000000140343FA0(const unsigned long long&, const unsigned long long&);   // 0x0000000140343FA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
float TextUnformatted(void*, void*);   // 0x000000014294E2A0
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
namespace ImGui { bool Begin(void*, void*, int); }   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_0000000142999650(int);   // 0x0000000142999650
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CC2FB0(Object_142CC2FB0*);   // 0x0000000142CC2FB0
void sub_0000000142D788A0(void*, void*, void*, void*);   // 0x0000000142D788A0
void sub_0000000142ED39F0(int, unsigned char);   // 0x0000000142ED39F0
unsigned char sub_0000000142ED4350(float, float, float, void*, unsigned char);   // 0x0000000142ED4350
void sub_0000000142ED4A70(void*);   // 0x0000000142ED4A70
int sub_0000000142ED5870();   // 0x0000000142ED5870
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(Object_142EE5B50*);   // 0x0000000142EE5B50
void* sub_0000000142EE65D0(const Empty&);   // 0x0000000142EE65D0
void* sub_0000000142EE6630(const Empty&);   // 0x0000000142EE6630
void* sub_0000000142EE6640(const Empty&);   // 0x0000000142EE6640
void* sub_0000000142EE6660(const Empty&);   // 0x0000000142EE6660
void* sub_0000000142EE6680(const Empty&);   // 0x0000000142EE6680
void* sub_0000000142EE66C0(const Empty&);   // 0x0000000142EE66C0
void* sub_0000000142EE66D0(const Empty&);   // 0x0000000142EE66D0
void* sub_0000000142EE6730(const Empty&);   // 0x0000000142EE6730
void sub_0000000142EEC440(Object_142EEC440_5*, void*, Object_142EEC440_1*, void*);   // 0x0000000142EEC440
float sub_0000000142EECD40(Object_142EECD40*, float, float, E8);   // 0x0000000142EECD40
float sub_0000000142F165C0(Object_142F165C0*);   // 0x0000000142F165C0
bool sub_00000001439BB260(void*, int*);   // 0x00000001439BB260

// 0x0000000142ECEC10
void sub_0000000142ECEC10()
{
    if (!*(unsigned char*)g_000000014B021B99)
    {
        return;
    }
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 500.0f, 400.0f), 4);
    if (ImGui::Begin((void*)"World Art Profiling", g_000000014B021B99, 0))
    {
        sub_000000014294F280((void*)"Drawcall Profiling", (Object_14294F280_5*)g_000000014B022B73);
        Object_142ECEC10 tLocal2;
        sub_0000000142EE5570((Object_142EE5570*)(&tLocal2), (void*)"World Art Profiling", 2);
        static Static_142EE4FB0 s_t14B022C48({
            { "Name", "The name of the asset being rendered", sub_0000000142EE6660(Empty{}), sub_0000000142EE65D0(Empty{}) },
            { "Time (ms)", "The time (ms) to draw", sub_0000000142EE6640(Empty{}), sub_0000000142EE66D0(Empty{}) },
            { "Triangles", "The number of triangles being drawn", sub_0000000142EE6630(Empty{}), sub_0000000142EE66C0(Empty{}) },
            { "Draw Calls", "The number of draw calls required", sub_0000000142EE6680(Empty{}), sub_0000000142EE6730(Empty{}) },
        });
        sub_0000000142ED4A70(&tLocal2);
        unsigned long long nLocal7 = 0;
        void* pLocal8 = 0;
        unsigned long long nLocal9 = 0;
        void* pLocal10 = sub_000000014038F960();
        sub_0000000142D788A0(pLocal10, &nLocal7, &pLocal8, &nLocal9);
        float fLocal12 = (float)nLocal7 / (float)sub_0000000140343FA0(nLocal9, 1);
        char tLocal13[32];
        sub_00000001403440A0(tLocal13, (void*)"%zu mb/%zu mb", (void*)(nLocal7 / 0x100000), &((Object_142ECEC10_7*)(nLocal9 / 0x100000))->n00);
        TextUnformatted((void*)"Total Texture Memory:", 0);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142ED4350(fLocal12, 0.699999988f, 0.899999976f, tLocal13, 0);
        sub_0000000142EECD40((Object_142EECD40*)(&tLocal2), 8.0f, 0.800000012f, (E8)0);
        sub_0000000142EEC440((Object_142EEC440_5*)(&tLocal2), &s_t14B022C48, (Object_142EEC440_1*)g_000000014B022C68, 0);
        sub_0000000142ED39F0(0, 0);
        if (sub_0000000142959C00_CollapsingHeader("Tools", 32))
        {
            sub_0000000142F165C0((Object_142F165C0*)sub_0000000142B78350());
            if (sub_00000001429596E0((void*)"Lighting and Decals", 0))
            {
                Object_142ECEC10_8* pLocal14 = (Object_142ECEC10_8*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350());
                Object_142ECEC10_9* pLocal15 = (Object_142ECEC10_9*)sub_0000000142CC2FB0((Object_142CC2FB0*)sub_0000000142B78350());
                sub_000000014295CBA0(4, 0, 1);
                sub_000000014295CC70();
                Text((void*)"Enabled");
                sub_000000014295CC70();
                Text((void*)"Show Bounds");
                sub_000000014295CC70();
                Text((void*)"Show Tiles");
                sub_000000014295CC70();
                Text((void*)"Point Lights");
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##PointLightEnabled", (Object_14294F280_5*)(&pLocal14->n12));
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##PointLightBounds", (Object_14294F280_5*)(&pLocal14->n0A));
                sub_000000014295CC70();
                sub_00000001439BB260((void*)"##PointLightTiles", (int*)(&pLocal15->n10));
                sub_000000014295CC70();
                Text((void*)"Directional Lights");
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##DirectionalLightEnabled", (Object_14294F280_5*)(&pLocal14->n13));
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##DirectionalLightBounds", (Object_14294F280_5*)(&pLocal14->n0B));
                sub_000000014295CC70();
                sub_000000014295CC70();
                Text((void*)"Spot Lights");
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##SpotLightEnabled", (Object_14294F280_5*)(&pLocal14->n14));
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##SpotLightBounds", (Object_14294F280_5*)(&pLocal14->n0C));
                sub_000000014295CC70();
                sub_00000001439BB260((void*)"##SpotLightTiles", (int*)(&pLocal15->n14));
                sub_000000014295CC70();
                Text((void*)"Decals");
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##DecalEnabled", (Object_14294F280_5*)(&pLocal14->n15));
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##DecalBounds", (Object_14294F280_5*)(&pLocal14->n0D));
                if (sub_0000000142999650(0))
                {
                    sub_0000000142ED5870();
                }
                sub_000000014295CC70();
                sub_00000001439BB260((void*)"##DecalTiles", (int*)(&pLocal15->n18));
                sub_000000014295CC70();
                Text((void*)"Terrain Decals");
                sub_000000014295CC70();
                sub_000000014295CC70();
                sub_000000014294F280((void*)"##TerrainDecalBounds", (Object_14294F280_5*)(&pLocal14->n0E));
                if (sub_0000000142999650(0))
                {
                    sub_0000000142ED5870();
                }
                sub_000000014295CC70();
                sub_000000014295CC70();
                sub_000000014295CBA0(1, 0, 1);
                sub_0000000142959A60();
            }
        }
        sub_0000000142EE5B50((Object_142EE5B50*)(&tLocal2));
    }
    sub_0000000142994530();
}
