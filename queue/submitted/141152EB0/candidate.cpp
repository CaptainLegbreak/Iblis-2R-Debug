// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141152EB0;
struct Object_141152EB0_1;
struct Object_141152EB0_1;
struct Object_141152EB0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    void* _unk0x30[1];
};
struct Object_141152EB0_1
{
    int _unk0x00[3];
};

void sub_00000001410CA130(void*, void*, void*, int);   // 0x00000001410CA130
void sub_00000001411A7F20(void*, void*, void*, int);   // 0x00000001411A7F20
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}

// 0x0000000141152EB0
void sub_0000000141152EB0(void* pArg1, void* pArg2)
{
    Object_141152EB0 tLocal1;
    tLocal1.f00 = -1.5f;
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = -1.5f;
    *(Object_141152EB0_1*)(&tLocal1.n20) = *(Object_141152EB0_1*)(&tLocal1);
    tLocal1.f10 = 1.5f;
    tLocal1.f14 = 7.5f;
    tLocal1.f18 = 1.5f;
    *(Object_141152EB0_1*)(&tLocal1.n2C) = *(Object_141152EB0_1*)(&tLocal1.f10);
    Object_141152EB0_1 tLocal2;
    tLocal2 = *(Object_141152EB0_1*)pArg2;
    void* pLocal3 = Renderer::GetInstance();
    void* pLocal4 = pArg1;
    sub_00000001410CA130(pLocal3, pLocal4, &tLocal1.n20, 0);
    float fLocal5 = 1.0f;
    void* pLocal6 = Renderer::GetInstance();
    void* pLocal7 = pArg1;
    sub_00000001411A7F20(pLocal6, pLocal7, &fLocal5, 0);
}
