// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1430593F0;
struct Object_1430593F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x4B];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x37];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x37];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x7];
    void* p148;                             // 0x148
    int n150;                               // 0x150
    unsigned char n154;                     // 0x154
    char _unk0x155[0x3];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    unsigned char n160;                     // 0x160
    char _unk0x161[0x5F];
    void* p1C0;                             // 0x1C0
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    unsigned char n1D0;                     // 0x1D0
    unsigned char n1D1;                     // 0x1D1
    char _unk0x1D2[0x2];
    int n1D4;                               // 0x1D4
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x77];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x17];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x17];
    void* p2D8;                             // 0x2D8
    unsigned char n2E0;                     // 0x2E0
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000142F6B930(void*);   // 0x0000000142F6B930
void* sub_0000000143057AF0(void*);   // 0x0000000143057AF0
void* sub_00000001430580A0(void*);   // 0x00000001430580A0
void* sub_00000001430581B0(void*);   // 0x00000001430581B0
void* sub_0000000143058490(void*);   // 0x0000000143058490
void* sub_00000001430584F0(void*);   // 0x00000001430584F0
void* sub_0000000143058520(void*);   // 0x0000000143058520
void* sub_00000001430585B0(void*);   // 0x00000001430585B0

// 0x00000001430593F0
void* sub_00000001430593F0(Object_1430593F0* pArg1)
{
    sub_0000000140A18BF0(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n84), 0, 76);
    __stosb((unsigned char*)(&pArg1->nD0), 0, 52);
    sub_00000001430584F0(&pArg1->n108);
    pArg1->n140 = 0;
    pArg1->p148 = nullptr;
    pArg1->n150 = 0;
    pArg1->n154 = 0;
    pArg1->n158 = 0;
    pArg1->n15C = 0;
    sub_00000001405715E0(&pArg1->n160);
    pArg1->p1C0 = nullptr;
    pArg1->n1C8 = 0;
    pArg1->n1CC = 0;
    pArg1->n1D0 = 1;
    pArg1->n1D1 = 0;
    pArg1->n1D4 = 0;
    pArg1->p1D8 = nullptr;
    pArg1->p1E0 = nullptr;
    sub_0000000143058490(&pArg1->n1E8);
    sub_0000000143057AF0(&pArg1->n200);
    sub_0000000142F6B930(&pArg1->n278);
    sub_00000001430581B0(&pArg1->n290);
    sub_00000001430585B0(&pArg1->n2A8);
    sub_0000000143058520(&pArg1->n2C0);
    pArg1->p2D8 = nullptr;
    sub_00000001430580A0(&pArg1->n2E0);
    return pArg1;
}
