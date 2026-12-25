// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140517A10;
struct Object_140517DA0;
struct Object_140517DA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140517990(void*);   // 0x0000000140517990
void* sub_0000000140517A10(Object_140517A10*);   // 0x0000000140517A10
void* sub_0000000140517A60(void*);   // 0x0000000140517A60
void* sub_0000000140517CF0(void*);   // 0x0000000140517CF0

// 0x0000000140517DA0
void* sub_0000000140517DA0(void* pArg1)
{
    sub_0000000140517990(&((Object_140517DA0*)pArg1)->n00);
    __stosb((unsigned char*)(&((Object_140517DA0*)pArg1)->n20), 0, 8);
    __stosb((unsigned char*)(&((Object_140517DA0*)pArg1)->n28), 0, 8);
    ((Object_140517DA0*)pArg1)->f30 = 0.0f;
    ((Object_140517DA0*)pArg1)->f34 = 0.0f;
    sub_0000000140517A10((Object_140517A10*)(&((Object_140517DA0*)pArg1)->n38));
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->n70);
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->nA0);
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->nD0);
    sub_0000000140517A60(&((Object_140517DA0*)pArg1)->n100);
    return pArg1;
}
