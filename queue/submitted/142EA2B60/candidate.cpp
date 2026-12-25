// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_1412C0260;
struct Object_142CC22B0;
struct Object_142EA2B60;
struct Object_142EA2B60_1;
struct Object_142EA2B60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
};
struct Object_142EA2B60_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};

void* sub_00000001412A3C20(short*, std::initializer_list<float>);   // 0x00000001412A3C20
// iblis: differs a list of elements is passed
void* sub_00000001412C0260(Object_1412C0260*);   // 0x00000001412C0260
void* sub_0000000142CC22B0(Object_142CC22B0*);   // 0x0000000142CC22B0
void sub_0000000142EA0EF0(void*, void*);   // 0x0000000142EA0EF0

// 0x0000000142EA2B60
void* sub_0000000142EA2B60(Object_142EA2B60* pArg1)
{
    sub_00000001412C0260((Object_1412C0260*)(&pArg1->n00));
    pArg1->n20 = -1;
    Object_142EA2B60_1 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = -1.0f;
    tLocal1.f08 = 0.0f;
    void* pLocal2 = sub_0000000142CC22B0((Object_142CC22B0*)(&tLocal1));
    void* pLocal3 = &pArg1->n24;
    sub_0000000142EA0EF0(pLocal3, pLocal2);
    void* pLocal4 = &pArg1->n28;
    sub_00000001412A3C20((short*)pLocal4, std::initializer_list<float>{ 1.0f, 1.0f });
    void* pLocal5 = &pArg1->n2C;
    sub_00000001412A3C20((short*)pLocal5, std::initializer_list<float>{ 0.707000017f, 0.707000017f });
    pArg1->f30 = 4.0f;
    pArg1->f34 = 0.707000017f;
    pArg1->f38 = 0.0f;
    pArg1->f3C = 0.0f;
    return pArg1;
}
