// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140385990;
struct Object_140385A70;
struct Object_140385A70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    float f18;                              // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1F];
    int n54;                                // 0x54
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x13];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                     // 0x4E8
};

extern void* g_0000000145BB3240;   // 0x0000000145BB3240
void* sub_0000000140384E10(void*);   // 0x0000000140384E10
void* sub_0000000140384E40(void*);   // 0x0000000140384E40
void* sub_0000000140385990(Object_140385990*);   // 0x0000000140385990

// 0x0000000140385A70
void* sub_0000000140385A70(Object_140385A70* pArg1)
{
    pArg1->p00 = g_0000000145BB3240;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->f18 = 1.0f;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    __stosb((unsigned char*)(&pArg1->n34), 0, 32);
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 1;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    sub_0000000140385990((Object_140385990*)(&pArg1->n6C));
    sub_0000000140384E10(&pArg1->n80);
    sub_0000000140384E40(&pArg1->n4E8);
    return pArg1;
}
