// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410CA130;
struct Object_141153220;
struct Object_141153220_1;
struct Object_141153220_1;
struct Object_141153220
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
struct Object_141153220_1
{
    int _unk0x00[3];
};

void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141153220
void sub_0000000141153220(void* pArg1, void* pArg2)
{
    Object_141153220 tLocal1;
    tLocal1.f00 = -0.75f;
    tLocal1.f04 = 1.5f;
    tLocal1.f08 = -1.5f;
    *(Object_141153220_1*)(&tLocal1.n20) = *(Object_141153220_1*)(&tLocal1);
    tLocal1.f10 = 0.75f;
    tLocal1.f14 = 3.0f;
    tLocal1.f18 = 1.5f;
    *(Object_141153220_1*)(&tLocal1.n2C) = *(Object_141153220_1*)(&tLocal1.f10);
    Object_141153220_1 tLocal2;
    tLocal2 = *(Object_141153220_1*)pArg2;
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = pArg1;
    sub_00000001410CA130((Object_1410CA130*)pLocal3, pLocal4, &tLocal1.n20, 0);
}
