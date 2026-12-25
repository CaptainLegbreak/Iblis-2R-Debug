// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1415607C0;
struct Object_1415607C0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    unsigned char n40;                  // 0x40
};

void* sub_0000000141560250(void*);   // 0x0000000141560250
void sub_00000001415602C0(void*, std::initializer_list<float>, void*);   // 0x00000001415602C0
// iblis: differs a list of elements is passed

// 0x00000001415607C0
void* sub_00000001415607C0(Object_1415607C0* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = -1.0f;
    pArg1->f14 = 0.0f;
    pArg1->f18 = 320.0f;
    pArg1->f1C = 0.00312500005f;
    pArg1->f20 = 0.431052297f;
    pArg1->f24 = 0.800000012f;
    pArg1->f28 = 2000.0f;
    pArg1->f2C = 1.0f;
    pArg1->n30 = 20;
    pArg1->n34 = 4;
    pArg1->n36 = 12;
    pArg1->f38 = 0.800000012f;
    pArg1->f3C = 0.5f;
    void* pLocal1 = &pArg1->n40;
    int nLocal2;
    sub_00000001415602C0(pLocal1, std::initializer_list<float>{ 60.0f, 400.0f, 60.0f, 700.0f, 200.0f, 1000.0f, 400.0f, 1500.0f, 2000.0f, 2000.0f }, sub_0000000141560250(&nLocal2));
    return pArg1;
}
