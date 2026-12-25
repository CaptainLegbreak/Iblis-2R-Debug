// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_142F48D60;
struct Object_142F48D60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x6];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned short n3E;                     // 0x3E
};

float sub_0000000140896700(float);   // 0x0000000140896700
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
float sub_0000000142F449F0(void*, int);   // 0x0000000142F449F0
float sub_0000000142F44A90(void*, int);   // 0x0000000142F44A90
bool sub_00000001439BB260(void*, void*);   // 0x00000001439BB260

// 0x0000000142F48D60
bool sub_0000000142F48D60(Object_142F48D60* pArg1)
{
    void* pLocal1 = &pArg1->n32;
    float fLocal2 = sub_0000000140896700(acosf(sub_0000000142F449F0(pLocal1, 0)));
    void* pLocal3 = &pArg1->n31;
    float fLocal4 = sub_0000000140896700(acosf(sub_0000000142F449F0(pLocal3, 0)));
    void* pLocal5 = &pArg1->n30;
    float fLocal6 = sub_0000000142F44A90(pLocal5, 0);
    int nLocal7 = pArg1->n3E & 2;
    int nLocal8 = pArg1->n3E & 0x20;
    int nLocal9 = pArg1->n3E & 4;
    int nLocal10 = pArg1->n3E & 8;
    int nLocal11 = pArg1->n3E & 0x10;
    void* pLocal12 = &pArg1->n34;
    float fLocal13 = sub_0000000142F44A90(pLocal12, 0);
    void* pLocal14 = &pArg1->n35;
    float fLocal15 = sub_0000000142F44A90(pLocal14, 0);
    void* pLocal16 = &pArg1->n3C;
    float fLocal17 = sub_0000000142F44A90(pLocal16, 0);
    void* pLocal18 = &pArg1->n3D;
    float fLocal19 = sub_0000000142F44A90(pLocal18, 0);
    sub_0000000142952520((void*)"Edge Fade", &fLocal6, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Fade In Angle", &fLocal2, 0.0f, 1.8e+02f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Fade Out Angle", &fLocal4, 0.0f, 1.8e+02f, (void*)"%.3f", 1.0f);
    sub_00000001439BB260((void*)"Apply to Albedo", &nLocal7);
    sub_00000001439BB260((void*)"Apply to Metalness", &nLocal8);
    sub_00000001439BB260((void*)"Apply to Normal", &nLocal9);
    sub_00000001439BB260((void*)"Apply to Occlusion", &nLocal10);
    sub_00000001439BB260((void*)"Apply to Roughness", &nLocal11);
    sub_0000000142952520((void*)"Threshold Value", &fLocal13, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Threshold Hardness", &fLocal15, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Emissive Intensity", &fLocal17, 1e+02f, 1e+06f, (void*)"%g", 1e+01f);
    return sub_0000000142952520((void*)"Emissive Focus", &fLocal19, 0.0f, 8.0f, (void*)"%.3f", 1.0f);
}
