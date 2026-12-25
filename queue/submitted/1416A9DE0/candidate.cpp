// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1416A9DE0;
struct sub_000000014040D6D0_Value;
struct Object_1416A9DE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x138];
    float f140;                             // 0x140
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    float f158;                             // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    unsigned char n168;                     // 0x168
    char _unk0x169[0x143];
    unsigned char n2AC;                     // 0x2AC
};

extern char g_0000000145FC48C8[];   // 0x0000000145FC48C8
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_0000000140894C60(void*, void*, void*);   // 0x0000000140894C60
void* sub_00000001416A9BA0(void*);   // 0x00000001416A9BA0

// 0x00000001416A9DE0
void* sub_00000001416A9DE0(Object_1416A9DE0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894C60(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC48C8;
    pArg1->f140 = 1.0f;
    pArg1->n144 = 1;
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n148));
    pArg1->f158 = 0.0f;
    pArg1->f15C = 0.0f;
    pArg1->f160 = 0.0f;
    pArg1->f164 = 0.0f;
    sub_00000001416A9BA0(&pArg1->n168);
    __stosb((unsigned char*)(&pArg1->n2AC), 0, 24);
    return pArg1;
}
