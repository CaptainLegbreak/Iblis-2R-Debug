// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_1412C0260;
struct Object_1412C30B0;
struct Object_1412C30B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2B];
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    float f38;                          // 0x38
    char _unk0x3C[0x1];
    unsigned char n3D;                  // 0x3D
    unsigned short n3E;                 // 0x3E
};

void* sub_00000001412A3C20(short*, std::initializer_list<float>);   // 0x00000001412A3C20
// iblis: differs a list of elements is passed
void* sub_00000001412C0260(Object_1412C0260*);   // 0x00000001412C0260

// 0x00000001412C30B0
void* sub_00000001412C30B0(Object_1412C30B0* pArg1)
{
    sub_00000001412C0260((Object_1412C0260*)(&pArg1->n00));
    pArg1->n2C = -1;
    pArg1->f30 = 4.0f;
    void* pLocal1 = &pArg1->n34;
    sub_00000001412A3C20((short*)pLocal1, std::initializer_list<float>{ 1.0f, 1.0f });
    pArg1->f38 = 0.0f;
    pArg1->n3D = 0;
    pArg1->n3E = 0;
    return pArg1;
}
