// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1414453F0;
struct Object_1414453F0_1;
struct Object_1414453F0_2;
struct Object_1414453F0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x10C];
    unsigned char n110;                     // 0x110
};
struct Object_1414453F0_1
{
    void* _unk0x00[2];
};
struct Object_1414453F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float sub_00000001409F3520(float);   // 0x00000001409F3520
void* sub_000000014101FBF0(void*, void*, void*);   // 0x000000014101FBF0

// 0x00000001414453F0
float sub_00000001414453F0(void* pArg1, void* pArg2)
{
    float fLocal1 = 0.0f;
    Object_1414453F0 tLocal2;
    Object_1414453F0_1 tLocal3;
    tLocal2 = *(Object_1414453F0*)sub_000000014101FBF0(&tLocal3, pArg2, &((Object_1414453F0_2*)pArg1)->n110);
    switch (((Object_1414453F0_2*)pArg1)->n00)
    {
    case 0:
        fLocal1 = atan2f(tLocal2.f08, tLocal2.f00);
        break;
    case 1:
        fLocal1 = atan2f(tLocal2.f04, tLocal2.f08);
    }
    return sub_00000001409F3520(fLocal1);
}
