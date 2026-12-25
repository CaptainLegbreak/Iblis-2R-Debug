// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C2C30;
struct Object_1429C2C30_1;
struct Object_1429C2C30_2;
struct Object_1429C2C30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_1429C2C30_1
{
    void* _unk0x00[2];
};
struct Object_1429C2C30_2
{
    void* _unk0x00[2];
};

void* sub_000000014298B320(void*);   // 0x000000014298B320

// 0x00000001429C2C30
void sub_00000001429C2C30(Object_1429C2C30* pArg1)
{
    pArg1->p00 = 0;
    pArg1->n0C = 0;
    pArg1->n08 = 0;
    pArg1->f18 = 3.402823466e+38f;
    pArg1->f14 = 3.402823466e+38f;
    pArg1->f10 = 3.402823466e+38f;
    Object_1429C2C30_2 tLocal1;
    *(Object_1429C2C30_1*)(&pArg1->n1C) = *(Object_1429C2C30_1*)sub_000000014298B320(&tLocal1);
}
