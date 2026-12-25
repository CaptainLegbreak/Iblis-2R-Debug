// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1430B6590;
struct Object_1430B6590_1;
struct Object_1430B6590_2;
struct sub_000000014033A950_Object;
struct Object_1430B6590_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xB];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                      // 0x80
};
struct Object_1430B6590_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x8F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x8F];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1430B6590
{
    char _unk0x00[0x200];
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern void* g_0000000149A86BC0[];   // 0x0000000149A86BC0
extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_00000001429526D0(void*, float*, float, float, void*);   // 0x00000001429526D0
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
void sub_0000000142999430();   // 0x0000000142999430
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_00000001430B9790(void*);   // 0x00000001430B9790
void* sub_00000001430B97D0(void*);   // 0x00000001430B97D0
int sub_00000001430B9A50(void*);   // 0x00000001430B9A50
void* sub_00000001430BBAC0(void*);   // 0x00000001430BBAC0
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
bool sub_00000001439BB260(void*, void*);   // 0x00000001439BB260
void sub_00000001439BB600(void*, void*, int);   // 0x00000001439BB600

// 0x00000001430B6590
float sub_00000001430B6590()
{
    if (sub_00000001429596E0((void*)"Water", 0))
    {
        if (sub_00000001429596E0((void*)"Instances", 32))
        {
            void* pLocal1;
            sub_0000000140339D20(&pLocal1, g_000000014B027A38);
            void* pLocal2 = g_000000014B027CA8;
            Object_1430B6590* pLocal3 = (Object_1430B6590*)sub_00000001430BBAC0(pLocal2);
            for (Object_1430B6590* pLocal4 = (Object_1430B6590*)sub_00000001430BBE30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
            {
                Object_1430B6590* pLocal5 = pLocal3;
                Object_1430B6590* pLocal6 = pLocal5;
                void** pLocal7 = (void**)sub_00000001430B97D0(pLocal6);
                Object_1430B6590_1* pLocal8 = (Object_1430B6590_1*)sub_00000001430B9790(pLocal6);
                Object_1430B6590_2* pLocal9 = (Object_1430B6590_2*)(pLocal8->n1E0 ? &pLocal8->n150 : &pLocal8->nC0);
                Object_1430B6590_2* pLocal10 = pLocal9;
                if (sub_00000001429596E0(sub_000000014033DC20(&pLocal8->n08), 0))
                {
                    sub_000000014294E2D0((void*)"Key: %lu", *pLocal7);
                    sub_000000014294F280((void*)"Override Edit Mode", (bool*)(&pLocal8->n1E0));
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2D0((void*)"When enabled, overridden water constants are used and adjustments are applied to overridden constants rather than defaults");
                        sub_00000001429976F0();
                    }
                    sub_000000014294DFB0();
                    sub_00000001439BB600((void*)"ShallowWaterAlbedo", &pLocal10->n00, 0x1000000);
                    sub_00000001439BB600((void*)"DeepWaterAlbedo", &pLocal10->n10, 0x1000000);
                    sub_0000000142952520((void*)"WaterTransmissionDistanceMax", &pLocal10->n20, 0.1f, 5e+01f, (void*)"%.3f", 1.0f);
                    sub_0000000142952520((void*)"SimulationNormalIntensity", &pLocal10->n24, 0.1f, 2e+01f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Intensity of normals calculated from the water simulation displacement for each vertex", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"SimulationFlowSpeed", &pLocal10->n28, 0.1f, 2.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"How quickly the vertex displacement from the simulation is animated / cycled", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"SimulationTextureScale", &pLocal10->n2C, 0.1f, 5.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Scale the UVs used to sample the procedural water simulation", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"SimulationDisplacementScale", &pLocal10->n30, 0.0f, 3.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Scale the displacement from the procedural water simulation", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowNormalIntensity", &pLocal10->n34, 0.0f, 2e+01f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Intensity of normals taken from the normal map", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowNormalSpeed", &pLocal10->n38, 0.0f, 2.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"How quickly the normal map is animated / cycled", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowNormalTextureScale", &pLocal10->n3C, 0.1f, 5.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Scale the UVs used to sample the normal map", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowNormalDetailTextureScale", &pLocal10->n40, 0.1f, 1e+01f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Scale the UVs used to sample the detail normal map", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowNormalDetailIntensity", &pLocal10->n44, 0.0f, 2e+01f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"Intensity of normals taken from the detail normal map", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_0000000142952520((void*)"WaterFlowIntensity", &pLocal10->n4C, 0.0f, 5.0f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142999650(0))
                    {
                        sub_00000001429976D0();
                        sub_000000014294E2A0((void*)"The intensity of the water flow", nullptr);
                        sub_00000001429976F0();
                    }
                    sub_00000001429526D0((void*)"WaterFlowAngle", (float*)(&pLocal10->n48), -3.6e+02f, 3.6e+02f, (void*)"%.0f deg");
                    sub_0000000142954600((void*)"FoamAlbedo", &pLocal10->n50, 0x1000000);
                    sub_0000000142952520((void*)"ShoreFoamDepth", &pLocal10->n5C, 0.0f, 25.0f, (void*)"%.3f", 1.0f);
                    sub_0000000142952520((void*)"ShoreFoamAnimationSpeed", &pLocal10->n60, 0.0f, 4.0f, (void*)"%.3f", 1.0f);
                    sub_0000000142952520((void*)"ShoreFoamTextureScale", &pLocal10->n64, 0.1f, 5.0f, (void*)"%.3f", 1.0f);
                    sub_0000000142952520((void*)"Roughness", &pLocal10->n68, 0.0f, 0.5f, (void*)"%.3f", 1.0f);
                    if (sub_0000000142950570((void*)"Debug Visualization Mode", g_0000000149A86BC0[pLocal10->n70], 0))
                    {
                        for (int nLocal11 = 0; nLocal11 < sub_00000001430B9A50(g_0000000149A86BC0); ++nLocal11)
                        {
                            bool bLocal12 = pLocal10->n70 == nLocal11 ? true : false;
                            Object_1403D4670 tLocal13;
                            ImVec2* pLocal14 = (ImVec2*)sub_00000001403D4670(&tLocal13, 0.0f, 0.0f);
                            void* pLocal15 = g_0000000149A86BC0[nLocal11];
                            if (sub_0000000142959ED0((char const*)pLocal15, bLocal12, 0, *pLocal14))
                                pLocal10->n70 = nLocal11;
                            if (bLocal12)
                                sub_0000000142999430();
                        }
                        sub_0000000142951060();
                    }
                    sub_00000001439BB260((void*)"DebugDisplacementEnabled", &pLocal10->n74);
                    sub_00000001439BB260((void*)"DebugShowGrid", &pLocal10->n78);
                    sub_00000001439BB260((void*)"DebugSimulationFlowEnabled", &pLocal10->n7C);
                    sub_00000001439BB260((void*)"DebugWaterFlowEnabled", &pLocal10->n80);
                    sub_0000000142959A60();
                }
            }
            sub_0000000142959A60();
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        }
        return sub_0000000142959A60();
    }
}
