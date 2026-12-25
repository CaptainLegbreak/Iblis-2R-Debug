// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E69DF0_1;
struct Object_142ED4A70;
struct Object_142ED4A70_1;
struct Object_142ED4A70_2;
struct Object_142ED4A70_3;
struct Object_142ED4A70_4;
struct Object_142ED4A70_5;
struct Object_142ED4A70_6;
struct Object_142EEE010;
struct Object_142ED4A70_6
{
    char _unk0x00[0x80];
};
struct Object_142ED4A70_5
{
    char _unk0x00[0x80];
};
struct Object_142ED4A70_4
{
    char _unk0x00[0x80];
};
struct Object_142ED4A70_3
{
    char _unk0x00[0x18];
};
struct Object_142ED4A70_2
{
    char _unk0x00[0x80];
};
struct Object_142ED4A70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x72F];
};
struct Object_142ED4A70
{
    char _unk0x00[0x80];
};

extern char g_000000014B022B80[];   // 0x000000014B022B80
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0
void* sub_0000000142ED41A0(void*, void*);   // 0x0000000142ED41A0
bool sub_0000000142ED4850(void*);   // 0x0000000142ED4850
int sub_0000000142ED5140(void*, void*);   // 0x0000000142ED5140
int sub_0000000142ED5340(void*, void*);   // 0x0000000142ED5340
int sub_0000000142ED5420(void*, void*);   // 0x0000000142ED5420
int sub_0000000142ED5550(void*, void*);   // 0x0000000142ED5550
int sub_0000000142ED5680(void*, void*);   // 0x0000000142ED5680
void* sub_0000000142EE4120(void*, void*);   // 0x0000000142EE4120
void* sub_0000000142EE4150(void*, void*);   // 0x0000000142EE4150
void* sub_0000000142EE4180(void*, void*);   // 0x0000000142EE4180
void* sub_0000000142EE4350(void*, void*);   // 0x0000000142EE4350
void* sub_0000000142EE4380(void*, void*);   // 0x0000000142EE4380
void* sub_0000000142EE4620(void*, void*);   // 0x0000000142EE4620
void* sub_0000000142EE4690(void*, void*, void*);   // 0x0000000142EE4690
float sub_0000000142EE5720(void*);   // 0x0000000142EE5720
void sub_0000000142EE5AD0(void*);   // 0x0000000142EE5AD0
void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
void* sub_0000000142EEDE10(void*, void*);   // 0x0000000142EEDE10
void* sub_0000000142EEDEB0(void*, void*);   // 0x0000000142EEDEB0
void* sub_0000000142EEE010(Object_142EEE010*, int);   // 0x0000000142EEE010
void* sub_0000000142EF1A80(void*);   // 0x0000000142EF1A80
void* sub_0000000142EF2790(void*);   // 0x0000000142EF2790

// 0x0000000142ED4A70
void sub_0000000142ED4A70(void* pArg1)
{
    void* pLocal1 = sub_0000000142EEC1B0(pArg1, (void*)"Opaque");
    void* pLocal2 = sub_0000000142EEC1B0(pLocal1, (void*)"Models");
    Object_142EEE010* pLocal3 = (Object_142EEE010*)sub_0000000142EEDE10(pLocal2, (void*)"Frame/Forward/Models/World");
    void* pLocal4;
    void* pLocal5 = sub_0000000142EE4150(&pLocal4, pLocal3);
    Object_142ED4A70 tLocal6;
    unsigned char nLocal7;
    sub_0000000142EE4690(&tLocal6, (void*)"Frame/Forward/Models/World/", sub_0000000140335370(&nLocal7));
    sub_0000000142ED5140(&tLocal6, pLocal5);
    sub_0000000142EE5720(&tLocal6);
    sub_0000000142EEE010(pLocal3, 1);
    void* pLocal8 = sub_0000000142EEC1B0(pLocal1, (void*)"Clutter");
    sub_0000000142EEDE10(pLocal8, (void*)"Frame/Forward/Models/Clutter");
    void* pLocal9 = sub_0000000142EEC1B0(pArg1, (void*)"Transparent");
    void* pLocal10 = sub_0000000142EEC1B0(pLocal9, (void*)"Models");
    Object_142EEE010* pLocal11 = (Object_142EEE010*)sub_0000000142EEDE10(pLocal10, (void*)"Frame/Transparent/Models/World");
    void* pLocal12;
    sub_0000000142ED5340((void*)"Frame/Transparent/Models/World/", sub_0000000142EE4120(&pLocal12, pLocal11));
    sub_0000000142EEE010(pLocal11, 1);
    void* pLocal13 = sub_0000000142EEC1B0(pLocal9, (void*)"Clutter");
    sub_0000000142EEDE10(pLocal13, (void*)"Frame/Transparent/Models/Clutter");
    Object_142EEE010* pLocal14 = (Object_142EEE010*)sub_0000000142EEC1B0(pArg1, (void*)"VFX");
    Object_142E69DF0_1* pLocal15 = (Object_142E69DF0_1*)g_000000014B022B80;
    Object_142ED4A70_1* pLocal16 = (Object_142ED4A70_1*)sub_0000000142E684C0(pLocal15);
    for (Object_142ED4A70_1* pLocal17 = (Object_142ED4A70_1*)sub_0000000142E69DF0(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        Object_142ED4A70_1* pLocal18 = pLocal16;
        bool bLocal19 = sub_0000000142ED4850(&pLocal18->n08);
        if (!bLocal19)
            continue;
        void* pLocal20 = sub_0000000142EEC1B0(pLocal14, sub_000000014033DC20(&pLocal18->nC0));
        Object_142ED4A70_2 tLocal21;
        sub_0000000142EE4620(&tLocal21, &pLocal18->nC0);
        Object_142ED4A70_3 tLocal22;
        sub_0000000142ED41A0(&tLocal22, &tLocal21);
        Object_142ED4A70_3* pLocal23 = &tLocal22;
        sub_0000000142EE5720(&tLocal21);
        void** pLocal24 = (void**)sub_0000000142EF1A80(pLocal23);
        for (void** pLocal25 = (void**)sub_0000000142EF2790(pLocal23); pLocal24 != pLocal25; ++pLocal24)
        {
            void* pLocal26 = *pLocal24;
            sub_0000000142EEDEB0(pLocal20, pLocal26);
        }
        sub_0000000142EE5AD0(&tLocal22);
    }
    sub_0000000142EEE010(pLocal14, 1);
    void* pLocal27 = sub_0000000142EEC1B0(pArg1, (void*)"Shadows");
    void* pLocal28 = sub_0000000142EEC1B0(pLocal27, (void*)"Directional");
    Object_142EEE010* pLocal29 = (Object_142EEE010*)sub_0000000142EEDE10(pLocal28, (void*)"Frame/Shadows/DirectionalLight");
    void* pLocal30;
    void* pLocal31 = sub_0000000142EE4380(&pLocal30, pLocal29);
    Object_142ED4A70_4 tLocal32;
    unsigned char nLocal33;
    sub_0000000142EE4690(&tLocal32, (void*)"Frame/Shadows/DirectionalLight/", sub_0000000140335370(&nLocal33));
    sub_0000000142ED5420(&tLocal32, pLocal31);
    sub_0000000142EE5720(&tLocal32);
    sub_0000000142EEE010(pLocal29, 1);
    void* pLocal34 = sub_0000000142EEC1B0(pLocal27, (void*)"Spot");
    Object_142EEE010* pLocal35 = (Object_142EEE010*)sub_0000000142EEDE10(pLocal34, (void*)"Frame/Shadows/SpotLights");
    void* pLocal36;
    void* pLocal37 = sub_0000000142EE4350(&pLocal36, pLocal35);
    Object_142ED4A70_5 tLocal38;
    unsigned char nLocal39;
    sub_0000000142EE4690(&tLocal38, (void*)"Frame/Shadows/SpotLights/", sub_0000000140335370(&nLocal39));
    sub_0000000142ED5550(&tLocal38, pLocal37);
    sub_0000000142EE5720(&tLocal38);
    sub_0000000142EEE010(pLocal35, 2);
    void* pLocal40 = sub_0000000142EEC1B0(pLocal27, (void*)"Point");
    Object_142EEE010* pLocal41 = (Object_142EEE010*)sub_0000000142EEDE10(pLocal40, (void*)"Frame/Shadows/PointLights");
    void* pLocal42;
    void* pLocal43 = sub_0000000142EE4180(&pLocal42, pLocal41);
    Object_142ED4A70_6 tLocal44;
    unsigned char nLocal45;
    sub_0000000142EE4690(&tLocal44, (void*)"Frame/Shadows/PointLights/", sub_0000000140335370(&nLocal45));
    sub_0000000142ED5680(&tLocal44, pLocal43);
    sub_0000000142EE5720(&tLocal44);
    sub_0000000142EEE010(pLocal41, 1);
    void* pLocal46 = sub_0000000142EEC1B0(pArg1, (void*)"Atmosphere");
    void* pLocal47 = sub_0000000142EEDE10(pLocal46, (void*)"Frame/Atmosphere Generate");
    sub_0000000142EEDE10(pLocal47, (void*)"Frame/Postprocess/Atmosphere");
    void* pLocal48 = sub_0000000142EEC1B0(pArg1, (void*)"Fluid");
    sub_0000000142EEDE10(pLocal48, (void*)"Frame/Fluid Simulation");
    void* pLocal49 = sub_0000000142EEC1B0(pArg1, (void*)"Reflection");
    void* pLocal50 = sub_0000000142EEDE10(pLocal49, (void*)"Frame/PPR Reflection");
    sub_0000000142EEDE10(pLocal50, (void*)"Frame/PPR Projection");
    void* pLocal51 = sub_0000000142EEC1B0(pArg1, (void*)"Refraction");
    sub_0000000142EEDE10(pLocal51, (void*)"Frame/Refractive");
    void* pLocal52 = sub_0000000142EEC1B0(pArg1, (void*)"Terrain");
    void* pLocal53 = sub_0000000142EEDE10(pLocal52, (void*)"Frame/Terrain Composite");
    void* pLocal54 = sub_0000000142EEDE10(pLocal53, (void*)"Frame/Forward/Terrain");
    sub_0000000142EEDE10(pLocal54, (void*)"Frame/Terrain Height");
}
