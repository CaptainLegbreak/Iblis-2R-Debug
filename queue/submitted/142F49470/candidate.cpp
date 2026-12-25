// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_142F49470;
struct Object_142F49470
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    unsigned char n4B;                      // 0x4B
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
};

float sub_0000000140535100(float);   // 0x0000000140535100
float sub_0000000140896700(float);   // 0x0000000140896700
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_00000001429525F0(void*, void*, float, float, void*, float);   // 0x00000001429525F0

// 0x0000000142F49470
void sub_0000000142F49470(Object_142F49470* pArg1)
{
    float fLocal1 = sub_0000000140896700(acosf(pArg1->f40));
    float fLocal2 = sub_0000000140896700(acosf(pArg1->f3C));
    sub_00000001429525F0((void*)"Size", &pArg1->n28, 0.0f, 16.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Edge Fade", &pArg1->n34, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Fade In Angle", &fLocal1, 0.0f, 1.8e+02f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Fade Out Angle", &fLocal2, 0.0f, 1.8e+02f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Weight", &pArg1->n44, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_000000014294F280((void*)"Apply to Albedo", (bool*)(&pArg1->n48));
    sub_000000014294F280((void*)"Apply to Metalness", (bool*)(&pArg1->n4C));
    sub_000000014294F280((void*)"Apply to Normal", (bool*)(&pArg1->n49));
    sub_000000014294F280((void*)"Apply to Occlusion", (bool*)(&pArg1->n4A));
    sub_000000014294F280((void*)"Apply to Roughness", (bool*)(&pArg1->n4B));
    sub_0000000142952520((void*)"Threshold Value", &pArg1->n50, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Threshold Hardness", &pArg1->n54, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_0000000142952520((void*)"Emissive Intensity", &pArg1->n58, 1e+02f, 1e+06f, (void*)"%g", 1e+01f);
    sub_0000000142952520((void*)"Emissive Focus", &pArg1->n5C, 0.0f, 8.0f, (void*)"%.3f", 1.0f);
    pArg1->f40 = cosf(sub_0000000140535100(fLocal1));
    pArg1->f3C = cosf(sub_0000000140535100(fLocal2));
}
