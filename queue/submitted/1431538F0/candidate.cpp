// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431538F0;
struct Object_1431538F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    float f10;                          // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    float f90;                          // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    char _unk0x9C[0x4];
    long long aA0[16];
    int n120;                           // 0x120
    char _unk0x124[0x4];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    float f150;                         // 0x150
    char _unk0x154[0x4];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
};

void sub_0000000143B648B0(void*, void*, void*);   // 0x0000000143B648B0
void sub_0000000143B64920(void*, void*, float);   // 0x0000000143B64920
void sub_0000000143B64990(void*, void*, int);   // 0x0000000143B64990
void sub_0000000143B64A00(void*, void*, int);   // 0x0000000143B64A00
int sub_0000000143B656A0(void*, void*, void*, int);   // 0x0000000143B656A0

// 0x00000001431538F0
int sub_00000001431538F0(void* pArg1, void* pArg2, void* pArg3, Object_1431538F0* pArg4)
{
    sub_0000000143B648B0(pArg3, (void*)"Color", pArg4->p00);
    sub_0000000143B648B0(pArg3, (void*)"Output", pArg4->p08);
    sub_0000000143B648B0(pArg3, (void*)"Depth", pArg4->p18);
    sub_0000000143B648B0(pArg3, (void*)"MotionVectors", pArg4->p20);
    sub_0000000143B64920(pArg3, (void*)"Jitter.Offset.X", pArg4->f28);
    sub_0000000143B64920(pArg3, (void*)"Jitter.Offset.Y", pArg4->f2C);
    sub_0000000143B64920(pArg3, (void*)"Sharpness", pArg4->f10);
    sub_0000000143B64990(pArg3, (void*)"Reset", pArg4->n38);
    sub_0000000143B64920(pArg3, (void*)"MV.Scale.X", pArg4->f3C == 0.0f ? 1.0f : pArg4->f3C);
    sub_0000000143B64920(pArg3, (void*)"MV.Scale.Y", pArg4->f40 == 0.0f ? 1.0f : pArg4->f40);
    sub_0000000143B648B0(pArg3, (void*)"TransparencyMask", pArg4->p48);
    sub_0000000143B648B0(pArg3, (void*)"ExposureTexture", pArg4->p50);
    sub_0000000143B648B0(pArg3, (void*)"DLSS.Input.Bias.Current.Color.Mask", pArg4->p58);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Albedo", (void*)pArg4->aA0[0]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Roughness", (void*)pArg4->aA0[1]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Metallic", (void*)pArg4->aA0[2]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Specular", (void*)pArg4->aA0[3]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Subsurface", (void*)pArg4->aA0[4]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Normals", (void*)pArg4->aA0[5]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.ShadingModelId", (void*)pArg4->aA0[6]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.MaterialId", (void*)pArg4->aA0[7]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.8", (void*)pArg4->aA0[8]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.9", (void*)pArg4->aA0[9]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.10", (void*)pArg4->aA0[10]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.11", (void*)pArg4->aA0[11]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.12", (void*)pArg4->aA0[12]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.13", (void*)pArg4->aA0[13]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.14", (void*)pArg4->aA0[14]);
    sub_0000000143B648B0(pArg3, (void*)"GBuffer.Attrib.15", (void*)pArg4->aA0[15]);
    sub_0000000143B64A00(pArg3, (void*)"TonemapperType", pArg4->n120);
    sub_0000000143B648B0(pArg3, (void*)"MotionVectors3D", pArg4->p128);
    sub_0000000143B648B0(pArg3, (void*)"IsParticleMask", pArg4->p130);
    sub_0000000143B648B0(pArg3, (void*)"AnimatedTextureMask", pArg4->p138);
    sub_0000000143B648B0(pArg3, (void*)"DepthHighRes", pArg4->p140);
    sub_0000000143B648B0(pArg3, (void*)"Position.ViewSpace", pArg4->p148);
    sub_0000000143B64920(pArg3, (void*)"FrameTimeDeltaInMsec", pArg4->f150);
    sub_0000000143B648B0(pArg3, (void*)"RayTracingHitDistance", pArg4->p158);
    sub_0000000143B648B0(pArg3, (void*)"MotionVectorsReflection", pArg4->p160);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Color.Subrect.Base.X", pArg4->n60);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Color.Subrect.Base.Y", pArg4->n64);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Depth.Subrect.Base.X", pArg4->n68);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Depth.Subrect.Base.Y", pArg4->n6C);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.MV.Subrect.Base.X", pArg4->n70);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.MV.Subrect.Base.Y", pArg4->n74);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Translucency.Subrect.Base.X", pArg4->n78);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Translucency.Subrect.Base.Y", pArg4->n7C);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Bias.Current.Color.Subrect.Base.X", pArg4->n80);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Input.Bias.Current.Color.Subrect.Base.Y", pArg4->n84);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Output.Subrect.Base.X", pArg4->n88);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Output.Subrect.Base.Y", pArg4->n8C);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Render.Subrect.Dimensions.Width", pArg4->n30);
    sub_0000000143B64A00(pArg3, (void*)"DLSS.Render.Subrect.Dimensions.Height", pArg4->n34);
    sub_0000000143B64920(pArg3, (void*)"DLSS.Pre.Exposure", pArg4->f90 == 0.0f ? 1.0f : pArg4->f90);
    sub_0000000143B64990(pArg3, (void*)"DLSS.Indicator.Invert.X.Axis", pArg4->n94);
    sub_0000000143B64990(pArg3, (void*)"DLSS.Indicator.Invert.Y.Axis", pArg4->n98);
    return sub_0000000143B656A0(pArg1, pArg2, pArg3, 0);
}
